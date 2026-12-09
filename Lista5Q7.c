/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolver um programa que apresente o menu de opções a seguir:
Menu de opções:
1. Média aritmética
2. Média ponderada
3. Sair
O programa deve realizar as seguintes ações para cada uma das opções do menu:
Na opção 1: receber duas notas, calcular e mostrar a média aritmética.
Na opção 2: receber três notas e seus respectivos pesos, calcular e mostrar a média
ponderada.
Na opção 3: sair do programa.
*/
#include <stdio.h>

int opcao;
float nota1, nota2, nota3;
float peso1, peso2, peso3;
float media;

void exibirMenu()
{
    printf("\n===== MENU DE OPCOES =====\n");
    printf("1. Media aritmetica\n");
    printf("2. Media ponderada\n");
    printf("3. Sair\n");
}

void entradaOpcao()
{
    printf("\nEscolha uma opcao: ");
    scanf("%i", &opcao);
}

void entradaMediaAritmetica()
{
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);
}

void entradaMediaPonderada()
{
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite o peso da primeira nota: ");
    scanf("%f", &peso1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite o peso da segunda nota: ");
    scanf("%f", &peso2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    printf("Digite o peso da terceira nota: ");
    scanf("%f", &peso3);
}

void calcularMediaAritmetica()
{
    media = (nota1 + nota2) / 2;
}

void calcularMediaPonderada()
{
    media = (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) / (peso1 + peso2 + peso3);
}

void exibirResultado()
{
    printf("\nMedia calculada: %.2f\n", media);
}

void executarOpcao()
{
    switch (opcao)
    {
        case 1:
            entradaMediaAritmetica();
            calcularMediaAritmetica();
            exibirResultado();
            break;

        case 2:
            entradaMediaPonderada();
            calcularMediaPonderada();
            exibirResultado();
            break;

        case 3:
            printf("\nEncerrando o programa...\n");
            break;

        default:
            printf("\nOpcao invalida!\n");
    }
}

int main()
{
    do
    {
        exibirMenu();
        entradaOpcao();
        executarOpcao();

    } while (opcao != 3);

    return 0;
}
