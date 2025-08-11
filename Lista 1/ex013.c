// 13) Uma loja de informática registra diariamente durante o mês de agosto a quantidade de
// notebooks vendidos. Determinar em que dia desse mês ocorreu a maior venda e qual foi a
// quantidade de notebooks vendida nesse dia.

#include <stdio.h>

int main() {
    int  vendas, maior_venda = 0, dia_maior_venda = 0;

    for (int i = 1; i <= 31; i++) {
        printf("Digite vendas do dia %d: ", i);
        scanf("%d", &vendas);

        if (vendas > maior_venda) {
            maior_venda = vendas;
            dia_maior_venda = i;
        }
    }

    printf("Maior venda foi %d no dia %d\n", maior_venda, dia_maior_venda);
    return 0;
}
