#include <stdio.h>
char s[100005];
int k[100005];
int main()
{
    int n;
    scanf("%d", &n);
    scanf("%s", s);
    int t = 0;
    k[0] = 1;
    int l = 0;
    for (int i = 0; i < n && s[i] != '\0'; i++)
    {
        char c = s[i];
        if (c == '+' || c == '-')
        {
            int x = k[t];
            int a = -1 * x;

            if (a == -1)
            {
                printf("-");
            }
            else
            {
                printf("+");
            }
            l = 1;
        }
        else if (c == '(')
        {
            t++;
            if (l)
            {
                k[t] = -1;
            }
            else
            {
                k[t] = k[t - 1];
            }
            printf("(");
            l = 0;
        }
        else if (c == ')')
        {
            t--;
            printf(")");
            l = 0;
        }
        else if (c >= '0' && c <= '9')
        {
            printf("%c", c);
            l = 0;
        }
    }
    printf("\n");
    return 0;
}