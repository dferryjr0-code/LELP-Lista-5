/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolva um programa que receba um número inteiro e informe se ele é ou não
palíndromo.
*/
#include <stdio.h>

int entrada()
{
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%i", &numero);

    return numero;
}

int inicializar(int numero)
{
    return numero;
}

int inverterNumero(int numero)
{
    int auxiliar, resto;
    int invertido = 0;

    auxiliar = numero;

    if (auxiliar < 0)
    {
        auxiliar = auxiliar * -1;
    }

    while (auxiliar > 0)
    {
        resto = auxiliar % 10;
        invertido = invertido * 10 + resto;
        auxiliar = auxiliar / 10;
    }

    if (numero < 0)
    {
        invertido = invertido * -1;
    }

    return invertido;
}

int verificarPalindromo(int original, int invertido)
{
    return (original == invertido);
}

void exibirResultado(int numero, int palindromo)
{
    if (palindromo == 1)
    {
        printf("%i e palindromo.\n", numero);
    }
    else
    {
        printf("%i nao e palindromo.\n", numero);
    }
}

int main()
{
    int numero, original;
    int invertido, palindromo;

    numero = entrada();
    original = inicializar(numero);
    invertido = inverterNumero(numero);
    palindromo = verificarPalindromo(original, invertido);
    exibirResultado(original, palindromo);

    return 0;
}
