#include <stdio.h>
int main()
{
float notas[4]; //VETOR PARA RECEBER AS NOTAS
float soma = 0;
printf("\nExemplo de inicializacao dinamica de vetor");
printf("\n*-----------------------------------------*");
for(int indice1 = 0; indice1 < 4; indice1++)
{
  printf("\nInforme a nota %d= ", indice1+1);
  scanf("%f", &notas[indice1]); //LE DO TECLADO A OPÇÃO
}
for(int indice2 = 0; indice2 < 4; indice2++)//LAÇO DE REPETIÇÃO PARA ACESSAR AS 4 POSIÇÕES DO VETOR - ACUMULA NA VARIAVEL SOMA CADA NOTA DO VETOR
{
soma = soma + notas[indice2];
}
printf("\nA media das notas e: %.2f", (soma/4));
    return 0;
}