//heron's theorem area of triangle 

#include<stdio.h>
#include<math.h>

int main()
{
    float a,b,c;
    float s;

    printf("enter the lengths of side\n");
    printf("a- ");
    scanf("%f",&a);

    printf("b- ");
    scanf("%f",&b);

    printf("c- ");
    scanf("%f",&c);

    s=(a+b+c)/2;

    if((a+b)>=c && (b+c)>=a)
    {
        printf("area of triangle is= %f ",(sqrt(s*(s-a)*(s-b)*(s-c))));
    }
    else
        printf("erorr;entered length values cant form triangle");
    return 0;
}
