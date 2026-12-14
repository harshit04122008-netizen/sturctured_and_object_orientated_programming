#include <stdio.h>

int main()
{
    int N, sum = 0;
    scanf("%d", &N);
    if (N > 0)
    {
        int num;
        while (N > 0)
        {
            sum = sum + (N % 10);
            N = N / 10;
        }
        printf("Sum of digits: %d", sum);
    }
    else
    {
        printf("Invalid input");
    }
}