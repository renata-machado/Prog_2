// 8) Dada uma sequência de números inteiros diferentes de zero, terminada por um zero, imprima o
// quadrado de cada número da sequência.

#include <stdio.h>

int main() {
    int num;
    printf("Digite uma sequência de números (0 para terminar):\n");
    while (1) {
        scanf("%d", &num);
        if (num == 0){
            printf("Fechando\n");
            break;} 
        printf("Quadrado: %d\n", num * num);
    }
    return 0;
}
