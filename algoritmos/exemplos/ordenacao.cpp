// Situação: um sistema organiza números e registros de funcionários.
// O programa demonstra o Insertion Sort e a estabilidade da ordenação.

#include <cassert>
#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

// Organiza os elementos inserindo cada um na posição correta
template <typename T, typename Comparador>
void insertion_sort(std::vector<T>& dados, Comparador antes) {
    for (std::size_t i = 1; i < dados.size(); ++i) {
        // Guarda o elemento que será inserido na posição correta
        T atual = dados[i];
        std::size_t posicao = i;

        // Desloca os elementos que devem aparecer depois do atual
        while (posicao > 0 && antes(atual, dados[posicao - 1])) {
            dados[posicao] = dados[posicao - 1];
            --posicao;
        }

        // Insere o elemento na posição encontrada
        dados[posicao] = atual;
    }
}

struct Funcionario {
    int setor;
    std::string nome;
};

int main() {
    // EX. 1: ordenação de números em ordem crescente
    std::vector<int> numeros{5, -1, 5, 0, 2};

    // O comparador indica que o menor número deve vir primeiro
    insertion_sort(numeros, [](int a, int b) {
        return a < b;
    });

    std::cout << "ORDENACAO DE NUMEROS\n";

    for (int numero : numeros) {
        std::cout << numero << ' ';
    }

    std::cout << '\n';

    // Verifica se os números foram ordenados corretamente
    assert((numeros == std::vector<int>{-1, 0, 2, 5, 5}));

    // EX. 2: organização de funcionários por setor
    std::vector<Funcionario> funcionarios{
        {2, "Ana"},
        {1, "Bruno"},
        {2, "Carla"},
        {1, "Daniel"}
    };

    // O comparador utiliza o setor como critério de ordenação
    insertion_sort(funcionarios,
        [](const Funcionario& a, const Funcionario& b) {
            return a.setor < b.setor;
        }
    );

    std::cout << "\nFUNCIONARIOS POR SETOR\n";

    for (const Funcionario& funcionario : funcionarios) {
        std::cout << "Setor " << funcionario.setor << " - " << funcionario.nome << '\n';
    }

    // Verifica a ordem dos setores e a estabilidade dos registros
    assert(funcionarios[0].nome == "Bruno");
    assert(funcionarios[1].nome == "Daniel");
    assert(funcionarios[2].nome == "Ana");
    assert(funcionarios[3].nome == "Carla");

    // Testa também uma sequência vazia
    std::vector<int> vazio;

    insertion_sort(vazio, [](int a, int b) {
        return a < b;
    });

    assert(vazio.empty());

    std::cout << "\nTodos os testes foram realizados com sucesso!\n";
}
