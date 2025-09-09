#ifndef EX005_H
#define EX005_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct
{
    char nome[30];
    int consumoCerveja;
    int consumoDestilado;
    int consumoVinho;
    float total;
} PaisAlcol;


int carregarDrinks(const char *caminho, PaisAlcol *vetor, int maxPaises);
void imprimirDrinks(PaisAlcol *vetor, int quantidade);

#endif 
