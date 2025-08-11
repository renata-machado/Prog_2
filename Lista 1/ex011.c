// 11) Considere n > 0 e dois números inteiros positivos i e j diferentes de 0, imprimir em ordem
// crescente os n primeiros naturais que são múltiplos de i ou de j e ou de ambos.
// Exemplo: Para n = 6, i = 2 e j = 3 a impressão deve ser : 0, 2, 3, 4, 6, 8.


#include <stdio.h>

int main() {
    int n, i, j, cont = 0, num = 0;

    printf("Digite n, i e j: ");
    scanf("%d %d %d", &n, &i, &j);

    while (cont < n) {
        if (num % i == 0 || num % j == 0) {
            printf("%d ", num);
            cont++;
        }
        num++;
    }
    printf("\n");
    return 0;
}
