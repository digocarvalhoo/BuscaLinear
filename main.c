#include <stdio.h>

int buscaLinear(int vetor[], int n, int chave) {
    for (int i = 0; i < n; i++) {
        if (vetor[i] == chave) {
            return i;
        }
    }
    return -1;
}
int main(void) {

    int dados[] = {10,20,30,40,50};
    int n[5];
    int chave = 2;

    int posicao = buscaLinear(dados, 5, chave);
    if (posicao != -1) {
        printf("Elemento %d encontrado na posicao %d", chave, posicao);
    } else {
        printf("Elemento %d nao encontrado", chave);
    }

}