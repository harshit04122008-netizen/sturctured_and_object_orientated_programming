#include <stdio.h>
void main()
{
    float x, y;
    scanf("%f %f", &x, &y);
    if (x > y)
    {
        printf("Loss = %.2f", x - y);
    }
    else if (y > x)
    {
        printf("Profit = %.2f", y - x);
    }
    else
    {
        printf("No profit or no loss");
    }
}