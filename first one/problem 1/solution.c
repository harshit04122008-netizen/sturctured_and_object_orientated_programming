#include <stdio.h> 

void main()
{
    int T, v;
    scanf("%d", &T);
    scanf("%d", &v);
    switch (T)
    {
    case 1:
        if (v < 150)
        {
            printf("Low");
        }
        else if (v == 150)
        {
            printf("Optimal");
        }
        else if (v > 150)
        {
            printf("High");
        }
        else
        {
            printf("invlaid in put");
        }
        break;
    case 2:
        if (v < 300)
        {
            printf("Low");
        }
        else if (v == 300)
        {
            printf("Optimal");
        }
        else if (v > 300)
        {
            printf("High");
        }
        else
        {
            printf("invlaid in put");
        }
        break;
    case 3:
        if (v < 500)
        {
            printf("Low");
        }
        else if (v == 500)
        {
            printf("Optimal");
        }
        else if (v > 500)
        {
            printf("High");
        }
        else
        {
            printf("invlaid in put");
        }
        break;
    }
}
