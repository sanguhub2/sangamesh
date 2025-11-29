#include<stdio.h>
int main()
{
    int temp;
    printf("enter temperature:");
    scanf("%d",&temp);

    if(temp <=0)
    {
        printf("temperature status:freezing\n");
    }
    else if (temp<=15)
    {
        printf("temperature status:cold\n");
    }
    else if(temp <=25)
    {
        printf("temperature status:pleasant\n");
    }
    else if(temp <=35)
    {
        printf("temperature status:hot\n");
    }
    else
    {
        printf("temperature status:very hot\n");
    }
    return 0;
}