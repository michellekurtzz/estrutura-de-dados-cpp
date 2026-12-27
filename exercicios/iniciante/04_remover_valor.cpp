// Remove todas as ocorrências de um valor de um vector.

#include <algorithm>
#include <cassert>
#include <cstddef>
#include <iostream>
#include <vector>

std::size_t remover_valor(std::vector<int>& valores, int alvo) {
    const auto novo_fim = std::remove(valores.begin(), valores.end(), alvo);
    const std::size_t removidos = static_cast<std::size_t>(valores.end() - novo_fim);
    valores.erase(novo_fim, valores.end());
    return removidos;
}

void mostrar_valores(const std::vector<int>& valores) {
    std::cout << '[';

    for (std::size_t i = 0; i < valores.size(); ++i) {
        std::cout << valores[i];

        if (i + 1 < valores.size()) {
            std::cout << ", ";
        }
    }

    std::cout << "]\n";
}

int main() {
    std::vector<int> valores{2, 5, 2, 7, 2, 9};

    std::cout << "REMOCAO DE VALORES\n";

    std::cout << "Lista original: ";
    mostrar_valores(valores);

    const std::size_t removidos = remover_valor(valores, 2);

    std::cout << "Ocorrencias removidas: " << removidos << '\n';

    std::cout << "Lista atualizada: ";
    mostrar_valores(valores);

    assert(removidos == 3);
    assert((valores == std::vector<int>{5, 7, 9}));

    const std::size_t removidos_ausente = remover_valor(valores, 4);

    assert(removidos_ausente == 0);
    assert((valores == std::vector<int>{5, 7, 9}));

    std::vector<int> todos{6, 6};

    const std::size_t removidos_todos = remover_valor(todos, 6);

    assert(removidos_todos == 2);
    assert(todos.empty());

    std::vector<int> vazio;

    const std::size_t removidos_vazio = remover_valor(vazio, 3);

    assert(removidos_vazio == 0);
    assert(vazio.empty());

    std::cout << "\nTodos os testes foram realizados com sucesso!\n";
}
