#include <stdio.h>

int main()
{
    int N, M, P;
    int sum = 0;
    scanf("%d %d %d", &N, &M, &P);
    for (int i = 1; i < N; i++)
    {
        if ((i % M) == 0 || (i % P) == 0)
        {
            sum = sum + i;
        }
    }
    printf("%d", sum);
    return 0;
}