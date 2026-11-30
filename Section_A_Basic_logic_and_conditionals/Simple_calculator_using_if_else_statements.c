#include<stdio.h>
int main() 
{
  int a,b;
  char op;
    printf("enter the operator- \n");
   scanf(" %c",&op);

   printf("enter the first number- ");
   scanf("%d",&a);

   printf("enter the second number- \n");
   scanf("%d",&b);

   if (op=='+')
    printf("the result is %d",(a+b));

   else if(op=='-')
     printf("the result is %d",(a-b));

   else if(op=='*')
       printf("the result is %d",(a*b) );

   else if(op=='/'&& b!=0)
        printf("the result is %2f",(a/b));

   else if(op=='/'&& b==0)
      printf("error, b cant be zero");

    else if(op=='%'&& b!=0)
       printf("the result is %d",(a%b));

     else if (op=='%'&& b==0)
        printf("error");
      else
        printf("INVALID OPERATOR");
      }
