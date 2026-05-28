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

int main(void)
{
    int vetor[] = {5, 12, 7, 20, 3};

    printf("Posicao do valor 7: %d\n", procurarValor(vetor, 5, 7));
    printf("Posicao do valor 99: %d\n", procurarValor(vetor, 5, 99));

    return 0;
}
