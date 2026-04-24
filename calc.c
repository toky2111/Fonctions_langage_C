//cette fonction calcule 2x+1. Le nom de la commande sera celui du programme question de facilité
#include<stdio.h>
#include<stdlib.h>
int main(int nbarg, char *arg[])
{
    if(nbarg!=5)
    {
        printf("You typed it the wrong way. The right one is: calc fx=2x+1 pour x= <valeur de x>\n");
        return 1;
    }
    float x=atof(arg[4]);
    printf("result=%f\n", 2*x+1);
    return 0;
}
