#include <stdio.h>
#include <stdint.h>
#include <string.h>

#define FRAME_LEN 16

const uint8_t rx_stream[] = {
    0x13, 0xA5, 0xA5, 0x5A, 0xFD, 0xA5, 0x5A, 0x01, 0x00, 0x64, 0x00, 0xC8, 0x00, 0x00, 0x00, 0x10, 0x0E, 0x46, 
    0xA5, 0x5A, 0xFE, 0xA6, 0x5A, 0x01, 0x00, 0x1E, 0xFB, 0x25, 0x00, 0x89, 0x03, 0x1A, 0x0E, 0xF0, 
    0xA5, 0x5A, 0xFF, 0xA7, 0x5A, 0x01, 0x00, 0xE2, 0xFA, 0x28, 0x00, 0x74, 0x03, 0x1C, 0x0E, 0xA1, 
    0xA5, 0x5A, 0x01, 0xA9, 0x5A, 0x01, 0x00, 0x86, 0xFA, 0xFD, 0xFF, 0x2C, 0x03, 0x1F, 0x0E, 0xDC, 
    0xA5, 0x5A, 0x02, 0xAA, 0x5A, 0x01, 0x00, 0x56, 0xFA
};
void parse_frame(const uint8_t *frame);


int main() {
    int stream_len = sizeof(rx_stream) / sizeof(rx_stream[0]);

    printf("开始解析 IMU 数据流...\n\n");

    // 遍历整个数据流，寻找帧头
    for (int i = 0; i <= stream_len - FRAME_LEN; i++) {
        // 如果发现帧头
        if (rx_stream[i] == 0xA5 && rx_stream[i + 1] == 0x5A) {
            // 传入当前帧的起始指针 (体现 指针 = 地址 的概念)
            parse_frame(&rx_stream[i]);
            
            // 解析成功后，直接跳过这 16 个字节，提高效率
            i += (FRAME_LEN - 1); 
        }
    }

    return 0;
}

/// @brief 解析单帧数据的函数
/// @param frame 数组指针
void parse_frame(const uint8_t *frame) {
    // 1. 校验帧头
    if (frame[0] != 0xA5 || frame[1] != 0x5A) {
        return;
    }

    // 2. 校验和检查 (前15个字节累加的低8位 == 第16个字节)
    uint8_t sum = 0;
    for (int i = 0; i < 15; i++) {
        sum += frame[i];
    }
    if (sum != frame[15]) {
        printf("校验和错误，丢弃此帧\n");
        return;
    }

    // 3. 提取数据 (使用 memcpy 规避内存对齐和严格别名问题)
    uint8_t seq = frame[2];
    uint32_t timestamp;
    int16_t wx, wy, wz, temp;

    // 从对应的地址拷贝对应的字节数到变量中
    memcpy(&timestamp, &frame[3], sizeof(uint32_t));
    memcpy(&wx, &frame[7], sizeof(int16_t));
    memcpy(&wy, &frame[9], sizeof(int16_t));
    memcpy(&wz, &frame[11], sizeof(int16_t));
    memcpy(&temp, &frame[13], sizeof(int16_t));

    // 4. 转换为物理量并打印
    printf("帧序号: %-4d 时间戳: %-6u ms 角速度: (%.2f, %.2f, %.2f) °/s 温度: %.2f °C\n",
           seq, timestamp, wx * 0.01f, wy * 0.01f, wz * 0.01f, temp * 0.01f);
}