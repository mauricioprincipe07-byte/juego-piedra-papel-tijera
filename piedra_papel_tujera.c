#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main() {
    int jugador,computadora;
    printf("ingresa 1para piedra,2para papel ,3para tijeras");
    scanf("%d",&jugador);
    computadora=rand()%3+1;
    printf("la computadora eligio %d\n",computadora);
    if (jugador==computadora) {
        printf("empate");
    }
    else if (jugador==1 && computadora==3) // piedra gana a tijeras
    {
        printf("ganaste");
    }
    else if (jugador==2 && computadora==1) //papel gana a piedra
    {
        printf("ganaste");
    }
    else if (jugador==3 && computadora==2) //tijeras gana a papel
    {
        printf("ganaste");
    }
    else {
        printf("perdite");
    }

    
    return 0;
}