/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolva um programa que receba um número inteiro e informe se ele é ou não
palíndromo.
*/
#include <stdio.h>

int numero, original;
int palindromo, invertido;

void entrada()
{
    printf("Digite um numero inteiro: ");
    scanf("%i", &numero);
}

void inicializar()
{
    original = numero;
    invertido = 0;
    palindromo = 0;
}

void inverterNumero()
{
    int auxiliar, resto;

    auxiliar = numero;

    if (auxiliar < 0)
        return;

    while (auxiliar > 0)
    {
        resto = auxiliar % 10;
        invertido = invertido * 10 + resto;
        auxiliar = auxiliar / 10;
    }
}

void verificarPalindromo()
{
    if (numero >= 0 && original == invertido)
        palindromo = 1;
}

void exibirResultado()
{
    if (palindromo == 1)
        printf("%i e palindromo.\n", original);
    else
        printf("%i nao e palindromo.\n", original);
}

int main()
{
    entrada();
    inicializar();
    inverterNumero();
    verificarPalindromo();
    exibirResultado();

    return 0;
}
