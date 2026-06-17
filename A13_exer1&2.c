#include <stdio.h>

int main() {
    char produto1[50], produto2[50];
    float preco1, preco2;

    printf("Digite o nome do produto no supermercado 1: ");
    scanf("%49s", produto1);

    printf("Digite o preco do produto no supermercado 1: ");
    scanf("%f", &preco1);

    printf("Digite o nome do produto no supermercado 2: ");
    scanf("%49s", produto2);

    printf("Digite o preco do produto no supermercado 2: ");
    scanf("%f", &preco2);

    printf("\n--- Produtos Cadastrados ---\n");
    printf("Supermercado 1: %s - R$ %.2f\n", produto1, preco1);
    printf("Supermercado 2: %s - R$ %.2f\n", produto2, preco2);
    return 0;
}
