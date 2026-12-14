#include  <stdio.h>

int main()
{
    int N;
    int even = 0 , odd = 0;
    scanf("%d",&N);
    for (int i = 0;i<=N;i++)
        {
            if (i%2==0)
            {
                even += i;
                continue;
            }
            else
            {
                odd += i;
                continue;
            }
        }
    printf("Sum of even numbers:%d",even);
    printf("Sum of odd numbers:%d",odd);
    return 0;
}
