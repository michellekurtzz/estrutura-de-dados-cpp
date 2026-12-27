// Situação: um sistema armazena códigos de produtos em uma lista -> std::list

#include <cassert>
#include <iostream>
#include <list>
#include <vector>

// Exibe os elementos da lista no terminal
void mostrar_lista(const std::list<int>& valores) {
    std::cout << '[';

    bool primeiro = true;

    for (int valor : valores) {
        if (!primeiro) {
            std::cout << ", ";
        }

        std::cout << valor;
        primeiro = false;
    }

    std::cout << "]\n";
}

int main() {
    std::list<int> codigos{4, 2, 4, 1};

    std::cout << "CONTROLE DE CODIGOS\n";

    std::cout << "Lista inicial: ";
    mostrar_lista(codigos);

    // Adiciona um código no início e outro no final
    codigos.push_front(7);
    codigos.push_back(3);

    std::cout << "\nDepois das insercoes: ";
    mostrar_lista(codigos);

    std::cout << "Primeiro codigo: " << codigos.front() << '\n';
    std::cout << "Ultimo codigo: " << codigos.back() << '\n';

    // Remove todas as ocorrências do código 4
    codigos.remove(4);

    std::cout << "\nDepois de remover o codigo 4: ";
    mostrar_lista(codigos);

    // Organiza os códigos em ordem crescente
    codigos.sort();

    std::cout << "Codigos em ordem crescente: ";
    mostrar_lista(codigos);

    // Verifica os resultados das operações
    assert(codigos.size() == 4);
    assert((std::vector<int>(codigos.begin(), codigos.end()) == std::vector<int>{1, 2, 3, 7}));

    // Remove todos os elementos da lista
    codigos.clear();

    assert(codigos.empty());

    std::cout << "\nA lista foi esvaziada.\n";
    std::cout << "Todos os testes foram realizados com sucesso!\n";
}
