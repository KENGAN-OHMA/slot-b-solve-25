#include <stdio.h>
int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int op, bd;
    if (a > b)
    {
        op = a - b;
        bd = c;
    }
    else
    {
        op = 0;
        bd = c;
    }
    if (bd > op)
    {
        printf("Shabash Bangladesh\n");
    }
    else if (bd == op)
    {
        printf("Well Played\n");
    }
    else if (bd < op)
    {
        printf("Heartbreak\n");
    }
    return 0;
}