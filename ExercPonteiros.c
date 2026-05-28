#include <stdio.h>

int procurarValor(const int *vetor, int tamanho, int valor)
{
    const int *fim = vetor + tamanho;

    for (const int *p = vetor; p < fim; p++)
    {
        if (*p == valor)
        {
            return p - vetor;
        }
    }

    return -1;
}

void copiarVetor(const int *origem, int *destino, int tamanho)
{
    const int *fim = origem + tamanho;

    for (const int *p = origem; p < fim; p++)
    {
        *destino = *p;
        destino++;
    }
}

void inverterVetor(int *vetor, int tamanho)
{
    int *inicio = vetor;
    int *fim = vetor + tamanho - 1;

    while (inicio < fim)
    {
        int temp = *inicio;
        *inicio = *fim;
        *fim = temp;

        inicio++;
        fim--;
    }
}

void ordenarVetor(int *vetor, int tamanho)
{
    int *fim = vetor + tamanho;

    for (int *i = vetor; i < fim - 1; i++)
    {
        for (int *j = vetor; j < fim - 1 - (i - vetor); j++)
        {
            if (*j > *(j + 1))
            {
                int temp = *j;
                *j = *(j + 1);
                *(j + 1) = temp;
            }
        }
    }
}

void imprimirVetor(const int *vetor, int tamanho)
{
    printf("[ ");
    const int *fim = vetor + tamanho;
    for (const int *p = vetor; p < fim; p++)
    {
        printf("%d ", *p);
    }
    printf("]\n");
}

int main(void)
{
    // Ex 1: Procurar valor no vetor
    printf("=== Exercicio 1: Procurar Valor ===\n");
    int vetor1[] = {5, 12, 7, 20, 3};
    printf("Vetor: ");
    imprimirVetor(vetor1, 5);
    printf("Posicao do valor 7: %d\n", procurarValor(vetor1, 5, 7));
    printf("Posicao do valor 99: %d\n", procurarValor(vetor1, 5, 99));
    printf("\n");

    // Ex 2: Copiar vetor
    printf("=== Exercicio 2: Copiar Vetor ===\n");
    int vetor2_origem[] = {10, 20, 30, 40, 50};
    int vetor2_destino[5];
    printf("Vetor de origem: ");
    imprimirVetor(vetor2_origem, 5);
    copiarVetor(vetor2_origem, vetor2_destino, 5);
    printf("Vetor de destino: ");
    imprimirVetor(vetor2_destino, 5);
    printf("\n");

    // Ex 3: Inverter vetor
    printf("=== Exercicio 3: Inverter Vetor ===\n");
    int vetor3[] = {1, 2, 3, 4, 5};
    printf("Vetor antes: ");
    imprimirVetor(vetor3, 5);
    inverterVetor(vetor3, 5);
    printf("Vetor depois: ");
    imprimirVetor(vetor3, 5);
    printf("\n");

    // Ex 4: Ordenar vetor
    printf("=== Exercicio 4: Ordenar Vetor ===\n");
    int vetor4[] = {64, 34, 25, 12, 22, 11, 90};
    printf("Vetor antes: ");
    imprimirVetor(vetor4, 7);
    ordenarVetor(vetor4, 7);
    printf("Vetor depois: ");
    imprimirVetor(vetor4, 7);

    return 0;
}
