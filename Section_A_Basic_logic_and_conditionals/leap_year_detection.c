//leap year detection using if else statements

#include<stdio.h>

 int main()
  {
       int year;
       printf("enter the year - ");
       scanf("%d",&year);

         if((year%4 == 0)&&(year%100 !=0)|| (year%400 == 0))
            printf("its a leap year");
         else
            printf("it isnt a leap year");
  }
