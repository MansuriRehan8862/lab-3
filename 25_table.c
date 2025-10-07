#include<stdio.h>
int main()
{
   int i,n;
   printf("please enter the no whose table you want");
   scanf("%d",&n);
   for(i=1;i<=10;i++)
   {
      printf("%d x %d = %d \n8",n ,i ,n*i);
   }
   return 0;
}