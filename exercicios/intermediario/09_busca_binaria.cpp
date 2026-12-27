// Localiza a primeira ocorrência de um número em um vector ordenado.

#include <cassert>
#include <cstddef>
#include <optional>
#include <vector>

// Pre-condição: os números devem estar em ordem não decrescente
std::optional<std::size_t> localizar(
    const std::vector<int>& ids,
    int procurado
) {
    std::size_t inicio = 0;
    std::size_t fim = ids.size();

    while (inicio < fim) {
        const std::size_t meio = inicio + (fim - inicio) / 2;

        if (ids[meio] < procurado) {
            inicio = meio + 1;
        } else {
            fim = meio;
        }
    }

    if (inicio < ids.size() && ids[inicio] == procurado) {
        return inicio;
    }

    return std::nullopt;
}

int main() {
    const std::vector<int> ids{10, 20, 20, 45, 90};

    assert(localizar(ids, 20) == 1);
    assert(localizar(ids, 10) == 0);
    assert(localizar(ids, 90) == 4);

    assert(!localizar(ids, 21).has_value());
    assert(!localizar({}, 21).has_value());
}