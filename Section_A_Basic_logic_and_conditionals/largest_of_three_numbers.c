// largest of three numbers    

#include<stdio.h>

int main()
{
  int a,b,c;
  printf("enter all three numbers- \n");
  scanf("%d%d%d",&a,&b,&c);

  //compare three numbers

  if(a>b && a>c)
    printf("a(%d)is the larget number ",&a);
  else if(b>c)
    printf("b(%d)is the larget number",&b);
  else
    printf("c(%d)is the larget number",&c);
    return 0;

  }
