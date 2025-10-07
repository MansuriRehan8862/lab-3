#include<stdio.h>
#include<math.h>
#define M_PI 3.14159265358979323846

int main()
{
    double num1,num2,e=2.71828;
    int choice ;
    do
    {
        printf("\n 1 Addition");
        printf("\n 2 subtraction");
        printf("\n 3 multiplication");
        printf("\n 4 division");
        printf("\n 5 power");
        printf("\n 6 exponent");
        printf("\n 7 sin");
        printf("\n 8 cos");
        printf("\nenter the choice");
        scanf("%d",&choice);
        if(choice>=1 && choice<=5)
            {
        printf("enter num1 ");
        scanf("%lf",&num1);
        printf("enter num2");
        scanf("%lf",&num2);
            }
            else if (choice >= 6 && choice <= 8) 
        {
            printf("Enter num1: ");
            scanf("%lf", &num1);
        }
        
    
    switch(choice)
    {
        case 1 :
                printf("addition=%lf",num1+num2);
                break;
        case 2 :
                printf("subtraction=%lf",num1-num2);
                break;
        case 3 :
                printf("multiplication=%lf",num1*num2);
                break;
        case 4 :
                printf("division=%lf",num1/num2);
                break;        
        case 5 :
                printf("power=%lf",pow(num1,num2));
                break;
        case 6 :
                printf("enter only the value of num 1 will count");
                printf("exponent=%lf",pow(e,num1));
                break;
        case 7 :
                printf("enter angle in degrees in values of num1");
                printf("sin=%lf",sin(num1*M_PI/180));
                break;
        case 8 :
                printf("enter angle in degrees in values of num1");
                printf("cos=%lf",cos(num1*M_PI/180));
                break;    
        default:
        printf("invalid choice !\n");
      }
    }while(choice!=9);
 
 return 0;
}