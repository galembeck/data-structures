#include <stdio.h>
#include <stdlib.h>

#define TOTAL_PRODUCTS 10

/*
    Exercício 07:

    Elabore um programa que crie uma estrutura com as seguintes informações de um produto:

    • Código do produto – inteiro de 3 dígitos;
    • Quantidade em estoque - inteiro;
    • Valor de compra - real;
    • Valor de Venda - real;

    O programa deverá ler a informação de 10 produtos e determinar:

    • O código do produto com maior quantidade de estoque;
    • O quantidade de estoque do produto que proporciona o maior lucro;
*/

typedef struct {
    int code;
    int stored_amount;
    float buy_price;
    float sell_price;
} ProductData;

int main() {
    ProductData products[TOTAL_PRODUCTS];
    int i;

    int code_max_stock = 0;
    int max_stock = -1;

    int stock_max_profit = 0;
    float max_profit = -1.0;

    for (i = 0; i < TOTAL_PRODUCTS; i++) {
        printf("\nProduto %d:\n", i + 1);

        printf("Codigo (3 digitos): ");
        scanf("%d", &products[i].code);

        printf("Quantidade em estoque: ");
        scanf("%d", &products[i].stored_amount);

        printf("Valor de compra: ");
        scanf("%f", &products[i].buy_price);

        printf("Valor de venda: ");
        scanf("%f", &products[i].sell_price);

        if (products[i].stored_amount > max_stock) {
            max_stock = products[i].stored_amount;
            code_max_stock = products[i].code;
        }

        float profit = products[i].sell_price - products[i].buy_price;
        if (profit > max_profit) {
            max_profit = profit;
            stock_max_profit = products[i].stored_amount;
        }
    }

    printf("\n----------------------------------------\n");
    printf("Codigo do produto com maior estoque: %d\n", code_max_stock);
    printf("Quantidade em estoque do produto com maior lucro: %d\n", stock_max_profit);
    printf("----------------------------------------\n");

    system("pause");
    return 0;
}
