#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    char Chessboard[N + 8][N + 4];
    for (size_t i = 0; i < N + 8; i++)
    {
        for (size_t j = 0; j < N + 4; j++)
        {
            Chessboard[i][j] = '\0';
        }
    }

    for (int i = 4; i < N + 4; i++)
    {
        scanf("%s", Chessboard[i]);
    }
    for (size_t j = 0; j < N + 4; j++)
    {
        for (size_t i = 0; i < N + 8; i++)
        {
            if (Chessboard[i][j] == '*')
            {
                if (Chessboard[i + 1][j] == '*' && Chessboard[i + 2][j] == '*' && Chessboard[i + 3][j] == '*' && Chessboard[i + 4][j] == '*')
                {
                    printf("Win %d %d", j, i - 4);
                    goto pg1;
                }
                else if (Chessboard[i + 1][j + 1] == '*' && Chessboard[i + 2][j + 2] == '*' && Chessboard[i + 3][j + 3] == '*' && Chessboard[i + 4][j + 4] == '*')
                {
                    printf("Win %d %d", j, i - 4);
                    goto pg1;
                }
                else if (Chessboard[i][j + 1] == '*' && Chessboard[i][j + 2] == '*' && Chessboard[i][j + 3] == '*' && Chessboard[i][j + 4] == '*')
                {
                    printf("Win %d %d", j, i - 4);
                    goto pg1;
                }
                else if (Chessboard[i - 1][j + 1] == '*' && Chessboard[i - 2][j + 2] == '*' && Chessboard[i - 3][j + 3] == '*' && Chessboard[i - 4][j + 4] == '*')
                {
                    printf("Win %d %d", j, i - 4);
                    goto pg1;
                }
                else
                {
                }
            }
        }
    }
    printf("Not yet");
pg1:
    return 0;
}