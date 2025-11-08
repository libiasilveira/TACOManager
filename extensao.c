#include "extensao.h" 
#include <string.h>

/* Documentação:
 * Arquivo: extesão.h
 * Descrição: Implementação das funções bases contidas no arquivo de cabeçalho para 
 * a coversão de categorias que serão ultilizadas ao longo do projeto       
 * Autor: Libia Caniceiro da Silveira
 */

// método usado: compara uma string qualquer com o nome da categoria, se forem iguais, retorna o "espaço" no enum da categoria
// múltiplos returns, mas é aceitável para switch/if-else em cascata
Categoria string_for_categoria(const char* str) {
    if (strcmp(str, "Cereais e derivados") == 0) {
        return CEREAIS;
    }
    if (strcmp(str, "Verduras, hortaliças e derivados") == 0) {
        return VERDURAS;
    }
    if (strcmp(str, "Frutas e derivados") == 0) {
        return FRUTAS;
    }
    if (strcmp(str, "Gorduras e óleos") == 0) {
        return GORDURAS;
    }
    if (strcmp (str, "Pescados e frutos do mar") == 0) {
        return PESCADOS;
    }
    if (strcmp(str, "Carnes e derivados") == 0) {
        return CARNES;
    }
    if (strcmp(str, "Leite e derivados") == 0){
        return LEITE;
    }
    if (strcmp(str, "Bebidas (alcoólicas e não alcoólicas)") == 0) {
        return BEBIDAS;
    }
    if (strcmp(str, "Ovos e derivados") == 0) {
        return OVOS;
    }
    if (strcmp(str, "Produtos Açucarados") == 0) {
        return ACUCARADOS;
    }
    if (strcmp(str,"Miscelâneas") == 0) {
        return MISCELANEAS;
    }
    if (strcmp(str, "Outros alimentos industrializados") == 0) {
        return INDUSTRIALIZADOS;
    }
    if (strcmp(str, "Alimentos preparados") == 0) {
        return PREPARADOS;
    }
    if (strcmp(str, "Leguminosas e derivados") == 0) {
        return LEGUMINOSAS;
    }
    if (strcmp(str, "Nozes e sementes") == 0) {
        return NOZES_SEMENTES;
    }
    return DESCONHECIDA; // caso erro
}

// constante para retornar devidamente cada categoria que corresponde ao "espaço" do enum
const char* categoria_for_string(Categoria categoria) {
    switch(categoria) {
        case CEREAIS: return "Cereais e derivados";
        case VERDURAS: return "Verduras, hortaliças e derivados";
        case GORDURAS: return "Gorduras e óleos";
        case PESCADOS: return "Pescados e frutos do mar";
        case CARNES: return "Carnes e derivados";
        case LEITE: return "Leite e derivados";
        case BEBIDAS: return "Bebidas (alcoólicas e não alcoólicas)";
        case OVOS: return "Ovos e derivados";
        case ACUCARADOS: return "Produtos Açucarados";
        case MISCELANEAS: return "Miscelâneas";
        case INDUSTRIALIZADOS: return "Outros alimentos industrializados";
        case PREPARADOS: return "Alimentos preparados";
        case LEGUMINOSAS: return "Leguminosas e derivados";
        case NOZES_SEMENTES: return "Nozes e sementes";
        default: return "Categoria Desconhecida"; // caso erro
    }
}