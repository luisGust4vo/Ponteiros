#include <stdio.h>
#include <stdlib.h>

int main() {
    int *valorDoPrimeiroNumero,valorDoSegundoNumero = 50;
    char *primeiraLetra,segundaLetra = 'A';

    valorDoPrimeiroNumero = &valorDoSegundoNumero;
    primeiraLetra = &segundaLetra;
    

    printf("Valor do primeiro numero: %d\n", *valorDoPrimeiroNumero);
    printf("Valor do segundo numero: %d\n", valorDoSegundoNumero);
    printf("Endereco de memoria do segundo numero: %p\n", &valorDoSegundoNumero);
    printf("Endereco de memoria da primeira letra: %p\n", &segundaLetra);
    printf("Valor da primeira letra: %c\n", *primeiraLetra);

    return 0; 
} 