#include<stdio.h>
int main()
{
    int n,i,flag=0;
    printf("enter a number");
    scanf("%d",&n);
    if (n<=1)
  {
    printf("%d is not a prime number/n");
  }
for(i=2;i<=n/2;i++)
  {
    if (n%i==0)
    {
        flag=1;

        
        break;
    }
  }

  if (flag==0)
  {
    printf("entered number is a prime number=%d",n);

  }
  else
  {
    printf("entered number is not a prime number=%d",n);
  }
return 0;
}