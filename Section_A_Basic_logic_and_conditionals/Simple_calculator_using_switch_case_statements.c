#include<stdio.h> 
int main()


{
   char op;
    int q,w;
    printf("enter the character- ");
    scanf("%c",&op);

    printf("enter the two numbers");
    scanf("%d%d",&q,&w);

    switch(op)
    {
        case'+':
        printf("result=%d",q+w);
        break;

        case'-':
        printf("result=%d",q-w);
        break;

        case'*':
        printf("result=%d",q*w);
        break;

        case'/':
        if(w!=0)
            printf("result=%d",q/w);
        else
            printf("error w cant be zero");
            break;


        case'%':
        if(w!=0)
            printf("result=%d",q%w);
        else
            printf("error w cant zero");
        break;

        default:
        printf("error invalid operator");


    }
    return 0;
}



