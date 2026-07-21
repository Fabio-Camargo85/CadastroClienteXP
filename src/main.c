#include <stdio.h>
#include <string.h>
#include <ctype.h>

void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void removerQuebraLinha(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int validarNome(const char *str) {
    if (strlen(str) == 0) return 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (!isalpha((unsigned char)str[i]) && str[i] != ' ') {
            return 0;
        }
    }
    return 1;
}

int main() {
    char nome[50];
    int idade;
    char telefone[20];

    printf("=== CADASTRO DE CLIENTE ===\n\n");

    do {
        printf("Nome: ");
        fgets(nome, sizeof(nome), stdin);
        removerQuebraLinha(nome);

        if (!validarNome(nome)) {
            printf("Erro: O nome deve conter apenas letras e nao pode ser vazio. Tente novamente.\n");
        }
    } while (!validarNome(nome));

    while (1) {
        printf("Idade: ");
        if (scanf("%d", &idade) != 1) {
            printf("Erro: Por favor, digite apenas numeros inteiros para a idade.\n");
            limparBuffer();
        } else if (idade <= 0 || idade > 120) {
            printf("Erro: Idade invalida. Digite um valor entre 1 e 120.\n");
            limparBuffer();
        } else {
            limparBuffer();
            break;
        }
    }

    do {
        printf("Telefone: ");
        fgets(telefone, sizeof(telefone), stdin);
        removerQuebraLinha(telefone);

        if (strlen(telefone) == 0) {
            printf("Erro: O telefone nao pode ser vazio. Tente novamente.\n");
        }
    } while (strlen(telefone) == 0);

    printf("\n--- Cadastro realizado com sucesso! ---\n\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d anos\n", idade);
    printf("Telefone: %s\n", telefone);

    return 0;
}