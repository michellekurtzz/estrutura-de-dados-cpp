// Situação: um sistema mantém uma lista de participantes.
// O programa permite inserir nomes, inverter a ordem e remover nomes repetidos.

#include "lista_dupla.hpp"

#include <cassert>
#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

// Exibe os nomes armazenados na lista
void mostrar_lista(const curadoria::ListaDupla& lista) {
    const std::vector<std::string> nomes = lista.valores();

    std::cout << '[';

    for (std::size_t i = 0; i < nomes.size(); ++i) {
        std::cout << nomes[i];

        if (i + 1 < nomes.size()) {
            std::cout << ", ";
        }
    }

    std::cout << "]\n";
}

int main() {
    curadoria::ListaDupla participantes;

    std::cout << "LISTA DE PARTICIPANTES\n";

    // Verifica o comportamento de uma lista inicialmente vazia
    assert(participantes.vazia());
    assert(participantes.invariantes_validas());

    participantes.inverter();

    assert(participantes.invariantes_validas());
    assert(participantes.remover_todos("Ana") == 0);

    // Adiciona participantes no final da lista
    participantes.inserir_no_fim("Ana");
    participantes.inserir_no_fim("Beto");
    participantes.inserir_no_fim("Ana");
    participantes.inserir_no_fim("Caio");
    participantes.inserir_no_fim("Ana");

    assert(participantes.tamanho() == 5);
    assert(participantes.invariantes_validas());

    std::cout << "\nLista original: ";
    mostrar_lista(participantes);

    // Inverte a ordem dos nós sem criar outra lista
    participantes.inverter();

    std::cout << "Lista invertida: ";
    mostrar_lista(participantes);

    assert((participantes.valores() == std::vector<std::string>{
                "Ana", "Caio", "Ana", "Beto", "Ana"
            }));

    assert(participantes.invariantes_validas());

    // Remove todas as ocorrências de Ana
    const std::size_t removidos = participantes.remover_todos("Ana");

    std::cout << "\nParticipantes removidos: " << removidos << '\n';

    std::cout << "Lista atualizada: ";
    mostrar_lista(participantes);

    assert(removidos == 3);
    assert((participantes.valores() == std::vector<std::string>{"Caio", "Beto"}));

    assert(participantes.invariantes_validas());

    // Libera todos os nós restantes
    participantes.limpar();

    assert(participantes.vazia());
    assert(participantes.invariantes_validas());

    std::cout << "\nLista limpa: ";
    mostrar_lista(participantes);

    std::cout << "\nTodos os testes foram realizados com sucesso!\n";
}
