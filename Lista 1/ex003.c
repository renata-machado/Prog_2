// 3) Atividade prática (slide 10 da aula 5):
// Desenvolva um programa que:
// a) mostre nome e idade;
// b) use um comentário de linha e um de múltiplas linhas;
// c) utilize <stdio.h>.


#include <stdio.h>
#include<locale.h>
int main(){
    setlocale(LC_ALL, "Portuguese"); 

    char nome[50];
    int idade;
    printf("Digite seu nome:\n");
    scanf("%s",nome);
    printf("digite sua idade:\n");
    scanf("%d",&idade);
    printf("o seu nome é %s e você tem %d anos.",nome,idade);
    //exemplo de comentário de linha

    /*
    exemplo 
    de 
    comentário 
    em 
    bloco
    */
return 0;
}