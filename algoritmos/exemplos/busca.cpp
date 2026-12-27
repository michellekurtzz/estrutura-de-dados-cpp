// Situação: um sistema precisa localizar códigos em listas de registros

#include <cassert>
#include <cstddef>
#include <iostream>
#include <optional>
#include <vector>

// Percorre os elementos até encontrar o primeiro valor correspondente
std::optional<std::size_t> busca_linear(
    const std::vector<int>& dados,
    int alvo
) {
    for (std::size_t i = 0; i < dados.size(); ++i) {
        if (dados[i] == alvo) {
            return i;
        }
    }

    return std::nullopt;
}

// Pre-condição: os elementos devem estar em ordem não decrescente
std::optional<std::size_t> busca_binaria(
    const std::vector<int>& ordenados,
    int alvo
) {
    // Define os limites da faixa que será pesquisada
    std::size_t inicio = 0;
    std::size_t fim = ordenados.size();

    while (inicio < fim) {
        // Calcula o índice central da faixa atual
        const std::size_t meio = inicio + (fim - inicio) / 2;

        if (ordenados[meio] == alvo) {
            return meio;
        }

        // Se o valor central for menor, continua na metade direita
        if (ordenados[meio] < alvo) {
            inicio = meio + 1;
        } else {
            // Se for maior, continua na metade esquerda
            fim = meio;
        }
    }

    // A faixa terminou e o elemento não foi encontrado
    return std::nullopt;
}

int main() {
    // Lista de códigos sem necessidade de ordenação
    const std::vector<int> registros{7, 3, 9, 1, 6};

    const int codigo_linear = 9;

    std::cout << "BUSCA LINEAR\n";
    std::cout << "Codigo procurado: " << codigo_linear << '\n';

    const auto resultado_linear = busca_linear(registros, codigo_linear);

    if (resultado_linear.has_value()) {
        std::cout << "Codigo encontrado no indice: " << *resultado_linear << '\n';
    } else {
        std::cout << "Codigo nao encontrado.\n";
    }

    // A busca binária exige que os elementos estejam ordenados
    const std::vector<int> catalogo{-4, 0, 3, 3, 10};

    const int codigo_binario = 10;

    std::cout << "\nBUSCA BINARIA\n";
    std::cout << "Codigo procurado: " << codigo_binario << '\n';

    const auto resultado_binario = busca_binaria(catalogo, codigo_binario);

    if (resultado_binario.has_value()) {
        std::cout << "Codigo encontrado no indice: " << *resultado_binario << '\n';
    } else {
        std::cout << "Codigo nao encontrado.\n";
    }

    // Testes da busca linear
    assert(resultado_linear.has_value());
    assert(*resultado_linear == 2);
    assert(!busca_linear(registros, 8).has_value());
    assert(!busca_linear({}, 1).has_value());

    // Testes da busca binária
    assert(resultado_binario.has_value());
    assert(catalogo[*resultado_binario] == 10);

    const auto primeiro = busca_binaria(catalogo, -4);
    assert(primeiro.has_value());
    assert(*primeiro == 0);

    const auto ultimo = busca_binaria(catalogo, 10);
    assert(ultimo.has_value());
    assert(*ultimo == 4);

    assert(!busca_binaria(catalogo, 2).has_value());
    assert(!busca_binaria({}, 2).has_value());

    // Verifica se uma ocorrência de um valor repetido é encontrada
    const auto repetido = busca_binaria(catalogo, 3);

    assert(repetido.has_value());
    assert(catalogo[*repetido] == 3);

    std::cout << "\nTodos os testes foram realizados com sucesso!\n";
}
