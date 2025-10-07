#include<stdio.h>
int main()
{
    int n,i,sum_even,sum_odd;
    printf("please enter the value of n\n");
    scanf("%d",&n);
    sum_even=0;

    for (i = 0; i <= n; i=i+2)
    {
        sum_even=sum_even+i;
    }
    
    sum_odd=0;

    for (i = 1; i <= n; i=i+2)
    {
        sum_odd=sum_odd+i;
    }
    
    
    printf("The sum of all odd number is %d\n", sum_odd);
    printf("The sum of all even number is %d\n", sum_even);
    
    return 0;
}