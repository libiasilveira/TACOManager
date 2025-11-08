#include <stdio.h>
#include <stdlib.h> // para usar exit() para saída do programa
#include <string.h> // manipulação de strings
#include "extensao.h" // o arquivo sendo incluido com as estruturas comuns

/* Documentação:
 * Arquivo: P1.c
 * Descrição: Programa que lê dados de alimentos de um arquivo (dados_alimentos.csv)
 * e os armazena em formato binário no arquivo dados.bin
 * Autor: Libia Caniceiro da Silveira
 */

int main() { 
    // variáveis declaradas
    FILE *arq_texto = NULL; // ponteiro para o csv tipo file para manipulação de arquivos iniciado como vazio
    FILE *arq_binario = NULL; // ponteiro para o binário que será criado
    Alimento alimento; // variável do tipo correspondente ao struct, será usada como buffer temporário para a leitura de cada linha e gravação no binário
    char linha[500]; // armazena temporariamente cada linha lida do arquivo csv
    char categoria_str[100]; // conta a quantidade de alimentos processsados para estatística e verficação de erros
    int contador = 0;
    
    printf("=== P1 - Conversão do arquivo CSV para o arquivo binário ===\n\n");
    
    // abertura
    arq_texto = fopen("dados_alimentos.csv", "r"); // função para a abertura, fornecendo o tipo e o nome do arquivo
    if (arq_texto == NULL) {
        printf("ERRO: Não foi possível abrir o arquivo 'dados_alimentos.csv'\n");
        exit(1); // em caso de falha, encerra o programa
    }
    printf("Arquivo CSV aberto.\n");
    
    // criação/abertura do arquivo binário
    arq_binario = fopen("dados.bin", "wb"); // função para a abertura e escrita binária
    if (arq_binario == NULL) {
        printf("ERRO: Não foi possível criar o arquivo 'dados.bin'\n");
        fclose(arq_texto); // fecha o csv em caso de erro
        exit(1); // encerra o programa
    }
    printf("Arquivo binário criado.\n\n");
    
    // pula a primeira linha (cabeçalho)
    fgets(linha, sizeof(linha), arq_texto);
    printf("Processando alimentos...\n"); // mensagem de status
    
    // loop para a leitura de todas as linhas
    while (fgets(linha, sizeof(linha), arq_texto) != NULL) {
        // leitura da linha e armazenamento em "linha"
        
        // extrai os dados da linha CSV
        if (sscanf(linha, "%d,%199[^,],%f,%f,%99[^\n]", // representação dos tipos de valores de cada coluna
                   &alimento.numero, 
                   alimento.descricao, 
                   &alimento.energia, 
                   &alimento.proteina,
                   categoria_str) == 5) { // relaciona cada dado ao seu correspondente
            
            // uso da função para a conversão (definida no extensão.c)
            alimento.categoria = string_for_categoria(categoria_str);
            
            // escreve a estrutura completa no arquivo binário
            fwrite(&alimento, sizeof(Alimento), 1, arq_binario);
            
            contador++; // itera o contador a cada alimento processado
            
            // mostra o processo a cada 100 alimentos
            if (contador % 100 == 0) {
                printf("  %d alimentos processados...\n", contador);
            }
        }
    }
    
    printf("\n✓ Conversão concluída!\n");
    printf("  Total de alimentos gravados: %d\n", contador);
    printf("  Arquivo gerado: dados.bin\n");
    
    // fecha os arquivos
    fclose(arq_texto);
    fclose(arq_binario);
    
    return 0; // retorna SUCESSOOO
}