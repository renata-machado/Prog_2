// 2) Atividade prática (slide 7 da aula 4):
// Crie um novo programa chamado boas_vindas.c que:
// a) pergunte o nome do usuário;
// b) imprima uma saudação personalizada.

#include <stdio.h>
#include <locale.h>


int main(){
    setlocale(LC_ALL, "Portuguese"); 

    char nome[50];
    puts("Digite seu nome: ");
    scanf("%s", nome);
    printf("boas vindas, %s\n", nome);

    return 0;
}

