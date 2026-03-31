// Copyright (C) 2025 Isaac Lozano Osorio
// SPDX-License-Identifier: MIT

#include <stdio.h>

int main(int argc, char *argv[]){
    printf("Main is here: 0x%08x\n",main);
    char input[100];
    printf("Input is here: 0x%08x\n",input);
    unsigned char* secret_string = "AQUI TENDRAS QUE ACCEDER PARA OBTENER EL SECRETO DESDE EL EJECUTABLE";
    printf("Secret is here: 0x%08x\n",secret_string);
    printf("Escribe algo!\n");
    fgets(input,sizeof(input)-1,stdin);
    printf(input);
    return 0;
}