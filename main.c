#include <stdio.h>

int main() {

    char codigo[4];
    int populacao;
    float area;
    float pib;
    int pontos;

    printf("Digite o código da carta (ex: A01): "); 
    scanf("%s", codigo);

    printf("Digite a população: ");
    scanf("%d", &populacao);

    printf("Digite a área da cidade: ");
    scanf("%f", &area);

    printf("Digite o PIB da cidade: ");
    scanf("%f", &pib);

    printf("Digite os pontos turísticos: ");
    scanf("%d", &pontos);

     printf("\n--- Dados da Carta ---\n");
    printf("Código: %s\n", codigo);
    printf("População: %d\n", populacao);
    printf("Área: %.2f km²\n", area);
    printf("PIB: %.2f bilhões\n", pib);
    printf("Pontos turísticos: %d\n", pontos);

    return 0;
}


