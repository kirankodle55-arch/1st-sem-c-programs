//variable_swapping__variations

//swap_the_values_of_two_integers_variables_using_a_third(temporary)_variable



#include<stdio.h>

 int main()
{
    int q,w,swap;

     printf("enter the two numbers q and w):");
     scanf("%d%d",&q,&w);
     printf("\nthe two numbers( before swap) are %d and %d\n",q,w);
     swap=q;
     q=w;
     w=swap;

      printf("the two numbers (after swapping) are %d and %d\n",q,w);

      return 0;


}
