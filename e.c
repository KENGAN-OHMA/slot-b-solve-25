#include <stdio.h>
#include <limits.h>
int main()
{
    int x, y;
    scanf("%d %d", &x, &y);
    for (int i = 0; i < x; i++)
    {
        long long int max1 = INT_MIN, max2 = INT_MIN, min1 = INT_MAX, min2 = INT_MAX;
        for (int i = 0; i < y; i++)
        {
            long long int z;
            scanf("%lld", &z);
            if (z > max1)
            {
                max2 = max1;
                max1 = z;
            }
            else if (z > max2)
            {
                max2 = z;
            }
            if (z < min1)
            {
                min2 = min1;
                min1 = z;
            }
            else if (z < min2)
            {
                min2 = z;
            }
        }
        if (max1 * max2 > min1 * min2)
        {
            printf("%lld\n", max1 * max2);
        }
        else
        {
            printf("%lld\n", min1 * min2);
        }
    }
    return 0;
}