// Ordena elementos utilizando Merge Sort e um critério de comparação.

#include <cassert>
#include <cstddef>
#include <string>
#include <vector>

template <typename T, typename Comparador>
void merge_sort_recursivo(
    std::vector<T>& valores,
    std::vector<T>& auxiliar,
    std::size_t inicio,
    std::size_t fim,
    Comparador antes
) {
    // Verifica se a faixa possui menos de dois elementos
    if (fim - inicio < 2) {
        return;
    }

    const std::size_t meio = inicio + (fim - inicio) / 2;

    // Divide a sequência em duas partes menores
    merge_sort_recursivo(valores, auxiliar, inicio, meio, antes);
    merge_sort_recursivo(valores, auxiliar, meio, fim, antes);

    std::size_t esquerda = inicio;
    std::size_t direita = meio;
    std::size_t posicao = inicio;

    // Combina as duas partes mantendo a ordem escolhida
    while (esquerda < meio && direita < fim) {
        if (antes(valores[direita], valores[esquerda])) {
            auxiliar[posicao++] = valores[direita++];
        } else {
            auxiliar[posicao++] = valores[esquerda++];
        }
    }

    while (esquerda < meio) {
        auxiliar[posicao++] = valores[esquerda++];
    }

    while (direita < fim) {
        auxiliar[posicao++] = valores[direita++];
    }

    // Copia os elementos ordenados de volta para o vector original
    for (std::size_t i = inicio; i < fim; ++i) {
        valores[i] = auxiliar[i];
    }
}

template <typename T, typename Comparador>
void merge_sort(std::vector<T>& valores, Comparador antes) {
    std::vector<T> auxiliar(valores);

    merge_sort_recursivo(
        valores,
        auxiliar,
        0,
        valores.size(),
        antes
    );
}

struct Registro {
    int chave;
    std::string identificador;
};

int main() {
    // Teste 1: números em ordem crescente
    std::vector<int> valores{8, -1, 4, 4, 0, 9};

    merge_sort(valores, [](int a, int b) {
        return a < b;
    });

    assert((valores == std::vector<int>{-1, 0, 4, 4, 8, 9}));

    // Teste 2: vector vazio
    std::vector<int> vazio;

    merge_sort(vazio, [](int a, int b) {
        return a < b;
    });

    assert(vazio.empty());

    // Teste 3: vector com um elemento
    std::vector<int> unitario{7};

    merge_sort(unitario, [](int a, int b) {
        return a < b;
    });

    assert((unitario == std::vector<int>{7}));

    // Teste 4: elementos que já estão ordenados
    std::vector<int> ordenados{-3, 0, 0, 12};

    merge_sort(ordenados, [](int a, int b) {
        return a < b;
    });

    assert((ordenados == std::vector<int>{-3, 0, 0, 12}));

    // Teste 5: elementos em ordem inversa
    std::vector<int> invertidos{9, 6, 3, -1};

    merge_sort(invertidos, [](int a, int b) {
        return a < b;
    });

    assert((invertidos == std::vector<int>{-1, 3, 6, 9}));

    // Teste 6: ordenação decrescente
    std::vector<int> decrescentes{1, 3, 5};

    merge_sort(decrescentes, [](int a, int b) {
        return a > b;
    });

    assert((decrescentes == std::vector<int>{5, 3, 1}));

    // Teste 7: registros com chaves repetidas p/ verificar estabilidade
    std::vector<Registro> registros{
        {1, "Ana"},
        {0, "Beto"},
        {1, "Carla"}
    };

    merge_sort(registros, [](const Registro& a, const Registro& b) {
        return a.chave < b.chave;
    });

    assert(registros[0].identificador == "Beto");
    assert(registros[1].identificador == "Ana");
    assert(registros[2].identificador == "Carla");
}