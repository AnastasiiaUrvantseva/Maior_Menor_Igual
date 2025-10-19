#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeroJogador, numeroComputador, resultado;
    char tipoComparacao;

    //Gerar numero aleatorio
    srand(time(0));
    numeroComputador = rand() % 100 +1; //numero enntre 1 e 100
    
    //inicio do jogo
    printf("Bem-vindo ao jogo Maior, Menor ou Igual!\n");
    printf("Voce escolher um numero e um tipo de comparação.\n");
    printf("M. Maoir\n");
    printf("N. Menor\n");
    printf("I. Igual\n");

    printf("Escolha uma comparação: \n");
    scanf("%c", &tipoComparacao);

    printf("Digite seu numero: \n");
    scanf("%d", &numeroJogador);

    //exibir numero do computador
    //printf("O numero do computador é: %d\n", numeroComputador);

    switch (tipoComparacao)
    {
    case 'M':
    case 'm':
        printf("Voce escolheu a opção maior\n");
        resultado = numeroJogador > numeroComputador ? 1:0;
        break;
    case 'N':
    case 'n':
        printf("Voce escolheu a opção menor\n");
        resultado = numeroJogador < numeroComputador ? 1:0;
        break;
    case 'I':
    case 'i':
        printf("Voce escolheu a opção igual\n");
        resultado = numeroJogador == numeroComputador ? 1:0;
        break;
    
    default:
       printf("Opção de jogo invalida!\n");
        break;
    }
    
    printf("O numero do computador é: %d e do jogador é: %d\n", numeroComputador, numeroJogador);

    if (resultado==1)
    {
        printf("Parabens! Voce venceu!\n");
    } else {
        printf("Infelizmente, voce perdeu!\n");
    }
    
}

