// 4) Atividade prática (slide 14 da aula 5):
// Criar um .h com a função saudacao(). Faça a implementação de main() r no .c. Deixe
// comentários no código em trecho que achar pertinente. Compile e teste o código gerado.


#include <stdio.h>
#include "util.h"
#include <locale.h>
int main(){
    setlocale(LC_ALL, "Portuguese");

    char nome[50];
    printf("digite seu nome:\n");
    scanf("%s",nome);
    saudacao(nome);
    return 0;
}

void saudacao(char nome[50]){

    printf("ola, %s",nome);
}
