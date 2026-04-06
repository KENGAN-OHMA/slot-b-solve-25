#include <stdio.h>
int a[10], b[10], f[10][100005], k, n, x, q, u, v;
int main()
{
    scanf("%d %d", &n, &x);

    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            a[k] = i;
            for (; x % i == 0; x /= i)
            {
                b[k]++;
            }
            k++;
        }
    }
    if (x > 1)
    {
        a[k] = x;
        b[k] = 1;
        k++;
    }
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &v);

        for (int j = 0; j < k; j++)
        {
            int c = 0;

            for (; v > 0 && v % a[j] == 0; v /= a[j])
            {
                c++;
            }
            f[j][i] = f[j][i - 1] + c;
        }
    }
    scanf("%d", &q);
    for (int i = 0; i < q; i++)
    {
        scanf("%d %d", &u, &v);

        int passed = 1;
        for (int j = 0; j < k; j++)
        {
            if (f[j][v] - f[j][u - 1] < b[j])
            {
                passed = 0;
            }
        }
        if (passed == 1)
        {
            printf("Goal\n");
        }
        else
        {
            printf("Missed\n");
        }
    }

    return 0;
}