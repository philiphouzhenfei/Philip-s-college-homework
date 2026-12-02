#include <stdio.h>
#include <stdint.h>//可以定义uint8_t之类的数
#include <string.h>
#define FRAME_SIZE 16 //帧大小

/// @brief 校验&解析&输出
/// @param data_address 应该输入一个指针，指向帧头的地址
void prase_frame_data(const uint8_t *data_address);

//数据
const uint8_t rx_stream[] = {
    0x13, 0xA5,
    0xA5, 0x5A, 0xFD, 0xA5, 0x5A, 0x01, 0x00, 0x64, 0x00, 0xC8, 0x00, 0x00, 0x00, 0x10, 0x0E, 0x46, 
    0xA5, 0x5A, 0xFE, 0xA6, 0x5A, 0x01, 0x00, 0x1E, 0xFB, 0x25, 0x00, 0x89, 0x03, 0x1A, 0x0E, 0xF0, 
    0xA5, 0x5A, 0xFF, 0xA7, 0x5A, 0x01, 0x00, 0xE2, 0xFA, 0x28, 0x00, 0x74, 0x03, 0x1C, 0x0E, 0xA1, 
    0xA5, 0x5A, 0x01, 0xA9, 0x5A, 0x01, 0x00, 0x86, 0xFA, 0xFD, 0xFF, 0x2C, 0x03, 0x1F, 0x0E, 0xDC, 
    0xA5, 0x5A, 0x02, 0xAA, 0x5A, 0x01, 0x00, 0x56, 0xFA
};

int main ()
{
    int stream_len_bytes= sizeof(rx_stream) / sizeof(rx_stream[0]);//数据包中有多少字节的数据
    for (int i = 0; i < stream_len_bytes; i++)
    {
        //校验剩余数据是否足够一帧
        if(i>stream_len_bytes-FRAME_SIZE)
        {
            printf("Insufficient remaining data for a complete frame; parse invalid.");
            break;
        }//如何能跨数据包流式校验呢？

        //寻找帧头并开始解析
        if (rx_stream[i]==0xA5&&rx_stream[i+1]==0x5A)
        {
            prase_frame_data(&rx_stream[i]);
            i+=FRAME_SIZE-1;
        }        
    }
    printf("Parsing completed");
    return 0;
}

void prase_frame_data(const uint8_t *data_address)
{
    //校验和
    uint8_t sum = 0;
    for (int i = 0; i < 15; i++) 
    {
        sum += data_address[i];
    }
    if (sum != data_address[15]) {
        printf("Checksum error, drop frame\n");
        return;
    }

    //打印帧头
    printf("frame SEQ:%-3d\n",data_address[2]);

    //打印时间戳
    uint32_t timestamp;
    memcpy(&timestamp,&data_address[3],sizeof(uint32_t));
    printf("  timestamp:%6dms  ",timestamp);

    //打印三轴角速度和温度
    int16_t wx,wy,wz,sensortemp;
    memcpy(&wx,&data_address[7] ,sizeof(int16_t));
    memcpy(&wy,&data_address[9] ,sizeof(int16_t));
    memcpy(&wz,&data_address[11],sizeof(int16_t));
    printf("  3-axis angular velocity(%.2f,%.2f,%.2f)°/s  ",wx*0.01,wy*0.01,wz*0.01);
    memcpy(&sensortemp, &data_address[13], sizeof(int16_t));
    printf("  sensor temperatur:%.2f \n",sensortemp*0.01);
}
