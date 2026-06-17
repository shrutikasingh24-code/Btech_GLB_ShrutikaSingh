#include<stdio.h>
#include<math.h>
int main()
{
    int p,r,t,S,C;
     printf("enter principal=\n",p);
     scanf("%d",&p);
     printf("enter rate=\n",r);
     scanf("%d",&r);
     printf("enter time=\n",t);
     scanf("%d",&t);
     S=(p*r*t)/100;
     printf("Simple interest=\n",S);
     C=p*pow((1+r),t)-p;
     printf("Compound interest=\n",C);
return 0;
}