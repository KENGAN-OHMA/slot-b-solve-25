#include <stdio.h>
int main ()
{
    int x,cou1=0,cou2=0;
    scanf("%d",&x);
    for (int i = 1; i <= x; i++)
    {
        int y;
        scanf("%d",&y);
        if (i%2!=0 && y%2!=0)
        {
            cou1++;
        }
        else if(i%2==0 && y%2==0)
        {
            cou2++;
        }
    }
    if (cou1==cou2)
    {
        printf("Draw\n");
    }
    else
    {
        if (cou1>cou2)
        {
            printf("Anda\n");
        }
        else
        {
            printf("Dim\n");
        }
    }
    return 0;
}