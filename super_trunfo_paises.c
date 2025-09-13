#include <stdio.h>

int main() {
    // Variáveis das cartas
    char cidade1[50], estado1[30];
    int codigo1;
    long populacao1;
    float area1, pib1;
    int pontos_turisticos1;

    char cidade2[50], estado2[30];
    int codigo2;
    long populacao2;
    float area2, pib2;
    int pontos_turisticos2;

    int escolha;

    printf("Cadastro da primeira carta:\n");
    printf("Nome da cidade: ");
    scanf(" %[^\n]s", cidade1);
    printf("Estado: ");
    scanf(" %[^\n]s", estado1);
    printf("Código da carta: ");
    scanf("%d", &codigo1);
    printf("População: ");
    scanf("%ld", &populacao1);
    printf("Área (km²): ");
    scanf("%f", &area1);
    printf("PIB (R$ bilhões): ");
    scanf("%f", &pib1);
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos_turisticos1);

    printf("\nCadastro da segunda carta:\n");
    printf("Nome da cidade: ");
    scanf(" %[^\n]s", cidade2);
    printf("Estado: ");
    scanf(" %[^\n]s", estado2);
    printf("Código da carta: ");
    scanf("%d", &codigo2);
    printf("População: ");
    scanf("%ld", &populacao2);
    printf("Área (km²): ");
    scanf("%f", &area2);
    printf("PIB (R$ bilhões): ");
    scanf("%f", &pib2);
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos_turisticos2);

    printf("\nEscolha o atributo para comparação:\n");
    printf("1 - População\n2 - Área\n3 - PIB\n4 - Pontos Turísticos\n");
    printf("Opção: ");
    scanf("%d", &escolha);

    printf("\nResultado da comparação:\n");
    switch (escolha) {
        case 1:
            printf("População: %s = %ld, %s = %ld\n", cidade1, populacao1, cidade2, populacao2);
            if (populacao1 < populacao2)
                printf("Vencedora: %s\n", cidade1);
            else if (populacao2 < populacao1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;
        case 2:
            printf("Área: %s = %.2f, %s = %.2f\n", cidade1, area1, cidade2, area2);
            if (area1 > area2)
                printf("Vencedora: %s\n", cidade1);
            else if (area2 > area1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;
        case 3:
            printf("PIB: %s = %.2f, %s = %.2f\n", cidade1, pib1, cidade2, pib2);
            if (pib1 > pib2)
                printf("Vencedora: %s\n", cidade1);
            else if (pib2 > pib1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;
        case 4:
            printf("Pontos Turísticos: %s = %d, %s = %d\n", cidade1, pontos_turisticos1, cidade2, pontos_turisticos2);
            if (pontos_turisticos1 > pontos_turisticos2)
                printf("Vencedora: %s\n", cidade1);
            else if (pontos_turisticos2 > pontos_turisticos1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }

    return 0;
}
