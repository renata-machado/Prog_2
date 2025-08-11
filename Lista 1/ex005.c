// 5) Atividade prática (slide 15 da aula 5):
// Elabore um programa que:
// a) use main com argc e argv;
// b) receba nome como argumento;
// c) imprima uma mensagem amigável para o usuário;
// d) contenha 3 comentários;
// e) faça uso de um cabeçalho programado por você.

// ex005.c
// Autor: renata
// Data: 06/08/2025

#include <stdio.h>
#include <locale.h>
int main(int argc, char *argv[]) { //argc armazena a quantidade de argumentos e argv é um vetor com os argumentos
   setlocale(LC_ALL, "Portuguese"); 

    printf("Oi, %s! :D\n", argv[1]); //usa o nome passado via terminal como argumento

   //execute o seguinte comando via terminal após compilar e gerar o executável -> ./'ex005.exe' Renata 
    return 0;
}
