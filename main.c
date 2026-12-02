#include <stdio.h>

#define NUM 10

int main(void)
{
    int data[NUM];

    scanf("%d", &data[0]);

    for (int i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }

    printf("%d", data[NUM - 1]);

    return 0;
}