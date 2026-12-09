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

void exibirMenu()
{
    printf("\n===== MENU DE OPCOES =====\n");
    printf("1. Media aritmetica\n");
    printf("2. Media ponderada\n");
    printf("3. Sair\n");
}

int entradaOpcao()
{
    int opcao;

    printf("\nEscolha uma opcao: ");
    scanf("%i", &opcao);

    return opcao;
}

float entradaNota()
{
    float nota;

    printf("Digite uma nota: ");
    scanf("%f", &nota);

    return nota;
}

float entradaPeso()
{
    float peso;

    printf("Digite o peso da nota: ");
    scanf("%f", &peso);

    return peso;
}

float calcularMediaAritmetica(float nota1, float nota2)
{
    return (nota1 + nota2) / 2;
}

float calcularMediaPonderada(float nota1, float nota2, float nota3, float peso1, float peso2, float peso3)
{
    return (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) / (peso1 + peso2 + peso3);
}

void exibirResultado(float media)
{
    printf("\nMedia calculada: %.2f\n", media);
}

void executarMediaAritmetica()
{
    float nota1, nota2, media;

    nota1 = entradaNota();
    nota2 = entradaNota();

    media = calcularMediaAritmetica(nota1, nota2);

    exibirResultado(media);
}

void executarMediaPonderada()
{
    float nota1, nota2, nota3;
    float peso1, peso2, peso3;
    float media;

    printf("\nPrimeira nota:\n");
    nota1 = entradaNota();
    peso1 = entradaPeso();

    printf("\nSegunda nota:\n");
    nota2 = entradaNota();
    peso2 = entradaPeso();

    printf("\nTerceira nota:\n");
    nota3 = entradaNota();
    peso3 = entradaPeso();

    if (peso1 + peso2 + peso3 > 0)
    {
        media = calcularMediaPonderada(nota1, nota2, nota3, peso1, peso2, peso3);
        exibirResultado(media);
    }
    else
    {
        printf("\nA soma dos pesos deve ser diferente de zero.\n");
    }
}

void executarOpcao(int opcao)
{
    switch (opcao)
    {
        case 1:
            executarMediaAritmetica();
            break;

        case 2:
            executarMediaPonderada();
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
    int opcao;

    do
    {
        exibirMenu();
        opcao = entradaOpcao();
        executarOpcao(opcao);

    } while (opcao != 3);

    return 0;
}
