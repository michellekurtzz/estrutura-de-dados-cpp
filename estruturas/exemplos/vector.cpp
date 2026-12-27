// Situação: um sistema recebe uma lista de códigos e precisa remover
// os repetidos, mantendo a ordem em que cada código apareceu pela primeira vez.

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

// Cria uma nova lista sem repetir os valores
std::vector<int> manter_primeiras_ocorrencias(
    const std::vector<int>& entrada
) {
    std::vector<int> resultado;

    // Analisa cada valor da lista original
    for (int valor : entrada) {

        // Procura se o valor já foi adicionado ao resultado
        auto encontrado = std::find(
            resultado.begin(),
            resultado.end(),
            valor
        );

        // Só adiciona quando o valor ainda não existe
        if (encontrado == resultado.end()) {
            resultado.push_back(valor);
        }
    }

    return resultado;
}

// Exibe os elementos de um vector no terminal
void mostrar_valores(const std::vector<int>& valores) {
    for (int valor : valores) {
        std::cout << valor << ' ';
    }

    std::cout << '\n';
}

int main() {
    // Lista recebida pelo sistema, com alguns códigos repetidos
    const std::vector<int> codigos{4, 1, 4, 2, 1};

    std::cout << "ORGANIZACAO DE CODIGOS\n";

    std::cout << "\nLista original: ";
    mostrar_valores(codigos);

    // Remove as repetições sem alterar a ordem original
    const std::vector<int> codigos_unicos =
        manter_primeiras_ocorrencias(codigos);

    std::cout << "Sem codigos repetidos: ";
    mostrar_valores(codigos_unicos);

    // Cria uma cópia para ordenar sem alterar o resultado anterior
    std::vector<int> codigos_ordenados = codigos_unicos;

    std::sort(codigos_ordenados.begin(), codigos_ordenados.end());

    std::cout << "Em ordem crescente: ";
    mostrar_valores(codigos_ordenados);

    // Verifica se as operações produziram os resultados esperados
    assert((codigos_unicos == std::vector<int>{4, 1, 2}));
    assert((codigos_ordenados == std::vector<int>{1, 2, 4}));

    // Testa também uma lista vazia e listas sem repetições
    assert(manter_primeiras_ocorrencias({}).empty());

    assert((manter_primeiras_ocorrencias({7, 7, 7}) == std::vector<int>{7}));

    assert((manter_primeiras_ocorrencias({1, 2, 3}) == std::vector<int>{1, 2, 3}));

    std::cout << "\nTodos os testes foram realizados com sucesso!\n";
}
