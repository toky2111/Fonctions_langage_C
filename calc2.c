//Cette fonction calcule la valeur de p(x)=2x³+4x²-1 pour une certaine valeur de x. Le nom de la commande sera celui du programme question de facilité
#include<stdio.h>
#include<stdlib.h>
int main(int narg, char *car[])
{
    if(narg!=5)
    {
        printf("You typed it the wrong way. The right typing is: calc2 px=2*x*x*x+4*x*x-1 pour x= <valeur de x> \n");
        return 1;
    }
    float x=atof(car[4]);
    printf("result=%f\n", 2*x*x*x+4*x*x-1);
    return 0;
}