//Cette fonction calcule la valeur de f(x)=cos(ln(x+1))+2 pour une valeur de x donnée. Le nom de la commande sera celui du programme question de facilité
#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main(int nbarg, char *arg[])
{
    if(nbarg!=5)
    {
        printf("You typed it the wrong way. The right one is: calc4 fx=coslnXx+1X+2 pour x= <valeur de x>\n");
        return 1;
    }
    float x=atof(arg[4]);
    float y=cos(log(x+1))+2;
    printf("result=%f\n", y);
    return 0;
}