// Calcula a quantidade, soma, média, menor e maior valor de uma sequência.

#include <cassert>
#include <climits>
#include <cstddef>
#include <optional>
#include <vector>

struct Resumo {
    std::size_t quantidade;
    long long soma;
    double media;
    int menor;
    int maior;
};

std::optional<Resumo> resumir(const std::vector<int>& valores) {
    if (valores.empty()) {
        return std::nullopt;
    }

    long long soma = 0;
    int menor = valores.front();
    int maior = valores.front();

    for (int valor : valores) {
        soma += valor;

        if (valor < menor) {
            menor = valor;
        }

        if (valor > maior) {
            maior = valor;
        }
    }

    const double media = static_cast<double>(soma) / static_cast<double>(valores.size());

    return Resumo{valores.size(), soma, media, menor, maior};
}

int main() {
    const auto resultado = resumir({4, -2, 7, 3});

    assert(resultado.has_value());
    assert(resultado->quantidade == 4);
    assert(resultado->soma == 12);
    assert(resultado->media == 3.0);
    assert(resultado->menor == -2);
    assert(resultado->maior == 7);

    const auto unico = resumir({-9});

    assert(unico.has_value());
    assert(unico->media == -9.0);
    assert(unico->menor == -9);
    assert(unico->maior == -9);

    const auto media_fracionaria = resumir({1, 2});

    assert(media_fracionaria.has_value());
    assert(media_fracionaria->media == 1.5);

    assert(!resumir({}).has_value());

    const auto limites = resumir({INT_MAX, INT_MIN, INT_MAX, INT_MIN});

    assert(limites.has_value());

    const long long soma_esperada =
        (static_cast<long long>(INT_MAX) + INT_MIN) +
        (static_cast<long long>(INT_MAX) + INT_MIN);

    assert(limites->soma == soma_esperada);
    assert(limites->menor == INT_MIN);
    assert(limites->maior == INT_MAX);
}
