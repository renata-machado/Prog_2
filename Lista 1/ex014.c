// 14) Faça um programa que leia um nome, que é informado pelo usuário, e imprima este nome de
// forma inversa (de trás para frente).
// Exemplo: Se o usuário digitar o nome AUGUSTO, deve ser impresso OTSUGUA.

#include <stdio.h>
#include <string.h>

int main() {
    char nome[100];
    printf("Digite um nome: ");
    scanf("%s", nome);

    int tamanho = strlen(nome);
    printf("Nome invertido: ");
    for (int i = tamanho - 1; i >= 0; i--) {
        printf("%c", nome[i]);
    }
    printf("\n");
    return 0;
}
