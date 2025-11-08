#ifndef EXTENSAO_H // é um include necessário para todo arquivo tipo h, para não chamar toda hora
#define EXTENSAO_H


/* Documentação:
 * Arquivo: extesão.h
 * Descrição: Cabeçalho das funções bases para a conversão de categorias   
 * Autor: Libia Caniceiro da Silveira
 */

typedef enum {
    CEREAIS,
    VERDURAS,
    FRUTAS,
    GORDURAS,
    PESCADOS,
    CARNES,
    LEITE,
    BEBIDAS,
    OVOS,
    ACUCARADOS,
    MISCELANEAS,
    INDUSTRIALIZADOS,
    PREPARADOS,
    LEGUMINOSAS,
    NOZES_SEMENTES,
    DESCONHECIDA
} Categoria; // enum para as 15 categorias e caso erro


typedef struct {
    int numero;
    char descricao[200];
    float energia;
    float proteina;
    Categoria categoria;
} Alimento; // dados pedidos de cada alimento


Categoria string_for_categoria(const char* string); // função conversora de string em cada "espaço" do enum correspondente


const char* categoria_for_string(Categoria categoria); // função que faz o inverso: converte enum para string

#endif // finshhh