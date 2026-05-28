#include <stdio.h>

/* 1. Buscar valor no vetor */
int buscar(int *vet, int tamanho, int valor) {
    int *p = vet;
    int i;

    for (i = 0; i < tamanho; i++) {
        if (*(p + i) == valor) {
            return i;
        }
    }

    return -1;
}

/* 2. Copiar vetor */
void copiar(int *origem, int *destino, int tamanho) {
    int i;

    for (i = 0; i < tamanho; i++) {
        *(destino + i) = *(origem + i);
    }
}

/* 3. Inverter vetor */
void inverter(int *vet, int tamanho) {
    int *inicio = vet;
    int *fim = vet + tamanho - 1;
    int temp;

    while (inicio < fim) {
        temp = *inicio;
        *inicio = *fim;
        *fim = temp;

        inicio++;
        fim--;
    }
}

/* 4. Ordenar vetor (Bubble Sort) */
void ordenar(int *vet, int tamanho) {
    int i, j, temp;

    for (i = 0; i < tamanho - 1; i++) {
        for (j = 0; j < tamanho - 1 - i; j++) {

            if (*(vet + j) > *(vet + j + 1)) {

                temp = *(vet + j);
                *(vet + j) = *(vet + j + 1);
                *(vet + j + 1) = temp;
            }
        }
    }
}

/* Função auxiliar para imprimir vetor */
void imprimir(int *vet, int tamanho) {
    int i;

    for (i = 0; i < tamanho; i++) {
        printf("%d ", *(vet + i));
    }

    printf("\n");
}

/* Programa principal */
int main() {

    int v1[] = {5, 2, 9, 1, 7};
    int v2[5];
    int tamanho = 5;
    int pos;

    /* Teste da busca */
    pos = buscar(v1, tamanho, 9);

    if (pos != -1) {
        printf("Valor encontrado na posicao %d\n", pos);
    } else {
        printf("Valor nao encontrado\n");
    }

    /* Teste da copia */
    copiar(v1, v2, tamanho);

    printf("\nVetor copiado:\n");
    imprimir(v2, tamanho);

    /* Teste da inversao */
    inverter(v1, tamanho);

    printf("\nVetor invertido:\n");
    imprimir(v1, tamanho);

    /* Teste da ordenacao */
    ordenar(v1, tamanho);

    printf("\nVetor ordenado:\n");
    imprimir(v1, tamanho);

    return 0;
}
