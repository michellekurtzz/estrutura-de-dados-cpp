// Conta quantos numeros de um vector são pares e quantos são ímpares.

#include <cassert>
#include <cstddef>
#include <utility>
#include <vector>

std::pair<std::size_t, std::size_t> contar_paridade(
    const std::vector<int>& valores
) {
    std::size_t pares = 0;
    std::size_t impares = 0;

    for (int valor : valores) {
        if (valor % 2 == 0) {
            ++pares;
        }else {
            ++impares;
        }
    }
    return {pares, impares};
}

int main() {
    const auto resultado = contar_paridade({-3, -2, 0, 5, 8});

    assert(resultado.first == 3);
    assert(resultado.second == 2);

    const auto vazio = contar_paridade({});

    assert(vazio.first == 0);
    assert(vazio.second == 0);

    const auto unico = contar_paridade({7});

    assert(unico.first == 0);
    assert(unico.second == 1);
}