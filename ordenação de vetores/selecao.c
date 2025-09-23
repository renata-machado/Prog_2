/*Essa foi a solução que eu encontrei pensando no exemplo que usou em sala onde a Keyla trocou várias vezes de lugar, vi que ele não é o da bolha, mas quis registrar aqui nessa atividade. A título de curiosidade o nome desse é: Selection Sort (ordenação por seleção). Abaixo tem uma tabelinha feita pelo chat GPT comparando os dois métodos.

| Característica              | Bubble Sort                    | Selection Sort                |
| --------------------------- | ------------------------------ | ----------------------------- |
| Comparação                  | Pares consecutivos             | Menor/maior do restante       |
| Trocas                      | Muitas (sempre que necessário) | Poucas (no máximo n-1)        |
| Elementos “movem-se”        | Gradualmente (“flutua”)        | Direto para a posição correta |
| Facilidade de implementação | Fácil                          | Fácil                         |
| Eficiência teórica          | Igual O(n^2)                   | Igual O(n^2)                  |

*/

#include <stdio.h>

int main(){
    int v[]={4,6,5,1,3,2};
    for(int i=0;i<=5;i++){
        for(int j=0;j<5;j++){
            if(v[i]<v[j]){
                int aux=v[i];
                v[i]=v[j];
                v[j]=aux;
            }
        }
    }
    for(int i=0;i<=5;i++){
        printf("%d ",v[i]);
    }
}