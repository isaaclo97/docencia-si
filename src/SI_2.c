// Copyright (C) 2025 Isaac Lozano Osorio
// SPDX-License-Identifier: MIT

#include <stdio.h>
int PRESUPUESTO = 100;

unsigned char* secret_string = "AQUI TENDRAS QUE ACCEDER PARA OBTENER EL SECRETO DESDE EL EJECUTABLE";

void gastar(){
    printf("1.- Cafe 2$\n2.- Monster 4$\n3.- Aprobado 150$\n");
    printf("Tu saldo actual es: %d\n", PRESUPUESTO);
    printf("Opcion: ");
    int gastoEn;
    scanf("%d", &gastoEn);
    if(gastoEn==1){
        printf("Cuantos cafes quieres comprar?\n");
        int cuantos;
        scanf("%d", &cuantos);
        if(PRESUPUESTO >= 2*cuantos){
            PRESUPUESTO = PRESUPUESTO - 2*cuantos;
        }else{
            printf("Te toca ahorrar!\n");
            return;
        }
    }else if(gastoEn==2){
        printf("Cuantos monsters quieres comprar?\n");
        int cuantas;
        scanf("%d", &cuantas);
        if(PRESUPUESTO >= 4*cuantas){
            PRESUPUESTO = PRESUPUESTO - 4*cuantas;
        }else{
            printf("Te toca ahorrar!\n");
            return;
        }
    }else if(gastoEn==3){
        printf("Cuantos  quieres comprar?\n");
        int cuantas;
        scanf("%d", &cuantas);
        if(PRESUPUESTO >= 150*cuantas){
            PRESUPUESTO = PRESUPUESTO - 150*cuantas;
            printf("%s", secret_string);
        }else{
            printf("Te toca ahorrar!\n");
            return;
        }
    }

    printf("Ahora tu presupuesto es de: %d\n", PRESUPUESTO);
    return;
}

void recargar(){
    printf("De acuerdo, dime tu numero de tarjeta, la fecha de caducidad y el pin porfavor\n Tranquilo, te puedes fiar de mi... o mejor no, sigue buscando :)\n");
    return;
}

int main(void) {
    int option;
    printf("\n-------------\n");
    printf("Bienvenido a la tienda de los aprobados y otras cosas.\n1.- Gastar\n2.- Recargar\n3.- Salir\n");
    printf("Tu saldo actual es: %d\n", PRESUPUESTO);
    printf("Opcion: ");

    scanf("%d", &option);
    while(option!=1 && option!=2 && option!=3){
        printf("Por favor elige una opcion correcta.\n");
        printf("\n-------------\n");
        printf("Bienvenido a la tienda de los aprobados y otras cosas.\n1.- Gastar\n2.- Recargar\n3.- Salir\n");
        printf("Tu saldo actual es: %d\n", PRESUPUESTO);
        printf("Opcion: ");
        scanf("%d", &option);
    }
    while(option!=3){
        if(option==1){
            gastar();
        }else if(option==2){
            recargar();
        }
        printf("-------------\n");
        printf("Bienvenido a la tienda de los aprobados y otras cosas.\n1.- Comprar\n2.- Recargar\n3.- Salir\n");
        printf("Tu saldo actual es: %d\n", PRESUPUESTO);
        printf("Opcion: ");
        scanf("%d", &option);
    }
    printf("Adios!\n");
    return 0;
}
