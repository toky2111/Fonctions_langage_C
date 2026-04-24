//Cette fonction calcule la valeur de f(x)=e^(x)+6 pour une certaine valeur de x. Le nom de la commande sera celui du programme question de facilité
#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main(int narg, char *car[])
{
    if(narg!=5)
    {
        printf("You typed it the wrong way. The right one is: calc3 fx=expx+6 pour x= <valeur de x>\n");
        return 1;
    }
    float x=atof(car[4]);
    float y=exp(x)+6;
    printf("result=%f\n",y);
    return 0;
}