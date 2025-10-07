#include<stdio.h>
#include<math.h>
int main()
{
    float n;
    float x,y;
    printf("please enmter the value of n");
    scanf("%f",&n);
    printf("please enmter the value of x");
    scanf("%f",&x);
    if(n==1)
    {
        y=x+1;
    }
    else if(n==2)
    {
        y=1+(x / n);
    }
    else if(n==3)
    {
        y=1+pow(x,n);
    }
    else
    {
        y=1+(n*x);
    }
    printf("the value of y is=%f",y);
return 0;
}