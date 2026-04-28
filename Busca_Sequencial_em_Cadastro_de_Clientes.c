#include <stdio.h>
#include <string.h>

#define TOTAL_CLIENTES 6

typedef struct {
    int codigo;
    char nome[50];
    char telefone[20]; //extra
} Cliente;

//código
int buscar_cliente_por_codigo(Cliente clientes[], int tamanho, int codigo_buscado) {
    for (int i = 0; i < tamanho; i++) {
        if (clientes[i].codigo == codigo_buscado) {
            return i; // Retorna o índice (posição)
        }
    }
    return -1; // Caso não encontre
}

//nome
int buscar_cliente_por_nome(Cliente clientes[], int tamanho, char nome_buscado[]) {
    for (int i = 0; i < tamanho; i++) {
        // strcmp retorna 0 quando as strings são idênticas
        if (strcmp(clientes[i].nome, nome_buscado) == 0) {
            return i;
        }
    }
    return -1;
}

//telefone
int buscar_cliente_por_telefone(Cliente clientes[], int tamanho, char telefone_buscado[]) {
    for (int i = 0; i < tamanho; i++) {
        if (strcmp(clientes[i].telefone, telefone_buscado) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    Cliente lista[TOTAL_CLIENTES] = {
        {101, "Ana",     "9999-0001"},
        {205, "Bruno",   "9999-0002"},
        {310, "Carla",   "9999-0003"},
        {412, "Diego",   "9999-0004"},
        {578, "Eduarda", "9999-0005"},
        {699, "Felipe",  "9999-0006"}
    };

    int indice;

    // busca por código
    printf("--- Teste de Busca por Codigo ---\n");
    int cod_teste = 412;
    indice = buscar_cliente_por_codigo(lista, TOTAL_CLIENTES, cod_teste);
    
    if (indice != -1) {
        printf("Cliente encontrado por codigo: %s\n", lista[indice].nome);
    } else {
        printf("Cliente nao encontrado pelo codigo informado.\n");
    }

    // busca por nome 
    printf("\n--- Teste de Busca por Nome ---\n");
    char nome_teste[] = "Carla";
    indice = buscar_cliente_por_nome(lista, TOTAL_CLIENTES, nome_teste);

    if (indice != -1) {
        printf("Cliente encontrado por nome: codigo %d\n", lista[indice].codigo);
    } else {
        printf("Cliente nao encontrado pelo nome informado.\n");
    }

    // desafio extra
    printf("\n--- Teste de Busca por Telefone ---\n");
    char tel_teste[] = "9999-0005";
    indice = buscar_cliente_por_telefone(lista, TOTAL_CLIENTES, tel_teste);

    if (indice != -1) {
        printf("Cliente encontrado pelo telefone: %s (Codigo: %d)\n", 
                lista[indice].nome, lista[indice].codigo);
    } else {
        printf("Cliente nao encontrado pelo telefone informado.\n");
    }

    return 0;
}