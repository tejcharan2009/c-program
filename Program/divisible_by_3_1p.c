#include<stdio.h>

int main()
{   int a,rem;
    printf("Enter number");
    scanf("%d",&a);
    rem=a%3;
    if(rem==0)
    {
     printf("this is divisible");
    }
    else
    {
    printf("this is not divisible, reminder is %d",rem);
    }
    return 0;
}