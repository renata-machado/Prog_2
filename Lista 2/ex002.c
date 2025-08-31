// 2) Escreva um programa para ler o conteúdo do arquivo drinks.csv e imprimir o
// conteúdo de cada linha. Não imprima a primeira linha do arquivo (cabeçalho). Ao
// final do processamento, o programa deve informar o número de linhas impressas.


#include <stdio.h>
#include <string.h>

int main() {

    FILE *arquivo;
    int c=0, controle=0;

    arquivo = fopen("../db/drinks.csv", "r");

    if (arquivo == NULL)
    {
        printf("Erro");
        return 0;
    }

    c = getc(arquivo);

    while (c != EOF) {

        c = getc(arquivo);

        if (controle != 0)
        {
            printf("%c", c);
        }

        if (c == 10) controle++;
        
         
    }

    fclose(arquivo);

    printf("\nN° de linhas: %d", controle-1);
    

return 0;

}