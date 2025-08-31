#include<stdio.h>

int main()
{
    int a;
    printf("enter two numbers\n");
    scanf("%d",&a);
    if(a>0)
    {
    printf("%d positive number\n",a);
    }
    else if(a<0)
    {
     printf("%d Negative number\n",a);
    }
    else
    {
    printf("%d zero value\n",a);
    }
    return 0;
}