#include <stdio.h>
#include <stdlib.h>
#define PI 3.14159

int main()
{
float x, y;
char op;
printf("Please Enter The First Number: ");
scanf("%f", &x);
printf("Please Enter The Operator( + , - , * , / ): ");
scanf(" %c", &op);
printf("Please Enter The Second Number: ");
scanf("%f", &y);

switch (op)
{
case '+':
    printf("%.2f \n", x + y );
    break;
case '-':
    printf("%.2f\n", x - y );
    break;
case '*':
    printf("%.2f\n", x * y );
    break;
case '/':
    if (y != 0)  // WARNING: Check that y is not 0 to prevent division by zero!
    {
         printf("%.2f\n", x / y );
    }
   else
   {
       printf("Can't divide by zero! \n");
   }
    break;

default:
    printf("Unknown Operator\n");
}

    return 0;
}
