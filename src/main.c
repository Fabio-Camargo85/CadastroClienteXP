#include <stdio.h>

int main() {

    char nome[50];
    int idade;
    char telefone[20];

    printf("=== CADASTRO DE CLIENTE ===\n\n");

    printf("Nome: ");
    fgets(nome, sizeof(nome), stdin);

    printf("Idade: ");
    scanf("%d", &idade);
    getchar();

    printf("Telefone: ");
    fgets(telefone, sizeof(telefone), stdin);

    printf("\nCadastro realizado com sucesso!\n\n");

    printf("Nome: %s", nome);
    printf("Idade: %d\n", idade);
    printf("Telefone: %s", telefone);

    return 0;
}