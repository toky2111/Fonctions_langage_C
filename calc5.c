//Cette fonction calcule f(x)=sqrt(x^2+3) pour x et y des valeurs données. Le nom de la commande sera celui du programme question de facilité
#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main(int nbarg, char *arg[])
{
    if(nbarg!=5)
    {
        printf("You typed it the wrong way. The right one is: calc5 fx=sqrtXxx+3X pour x= <valeur de x>\n");
        return 1;
    }
    float x=atof(arg[4]);
    float z=sqrt(x*x+1);
    printf("result=%f\n", z);
    return 0;
}