#include<stdio.h>
int main()
{
    long n;
    int reversed=0, r;

    printf("Enter the number\n");
    scanf("%ld", &n);

    while (n !=0)
    {
        r=n%10;
        reversed=reversed*10+r;
        n/=10;
    }
    
    printf("The reversed is %d", reversed);

    
    return 0;
}