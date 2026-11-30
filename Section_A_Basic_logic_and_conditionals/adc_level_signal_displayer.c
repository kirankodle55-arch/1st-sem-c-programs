// ![Screenshot](IMG20261130200752.jpg)
//writing a c program that reads the voltage at an adc input( in volts)and displays the signal level as follows
//less than 1.0v:low
//above 3.5 up to 5.0 v:high
//1.0 to 3.5 v:medium
//display "invalid input " for a negative value or a value above 5.0v


#include<stdio.h>

 int main()
 {
     float adc_input;
     printf("enter the adc input(in volts):");
     scanf("%f",&adc_input);

     if((adc_input<0.0)||(adc_input>5.0))
          printf("invalid input");
        else if(adc_input<1.0)
      printf("low ");
        else if((adc_input<=3.5))
       printf("medium"); 
     else
       {printf("high");}

     return 0;

 }
