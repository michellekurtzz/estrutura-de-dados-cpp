// Remove todos os participantes com o nome informado de uma lista dupla.

#include "../../estruturas/exemplos/lista_dupla.hpp"

#include <cassert>
#include <cstddef>
#include <string>
#include <vector>

int main() {
    curadoria::ListaDupla participantes;

    participantes.inserir_no_fim("Mia");
    participantes.inserir_no_fim("Noa");
    participantes.inserir_no_fim("Mia");
    participantes.inserir_no_fim("Ivo");
    participantes.inserir_no_fim("Mia");

    // Remove todas as ocorrências de Mia
    const std::size_t removidos_mia =
        participantes.remover_todos("Mia");

    assert(removidos_mia == 3);

    assert((participantes.valores() ==
            std::vector<std::string>{"Noa", "Ivo"}));

    assert(participantes.invariantes_validas());

    // Tenta remover um nome que não está na lista
    const std::size_t removidos_ausente =
        participantes.remover_todos("ausente");

    assert(removidos_ausente == 0);

    // Remove o primeiro elemento restante
    const std::size_t removidos_noa =
        participantes.remover_todos("Noa");

    assert(removidos_noa == 1);

    assert((participantes.valores() ==
            std::vector<std::string>{"Ivo"}));

    assert(participantes.invariantes_validas());

    // Remove o último elemento e verifica se a lista ficou vazia
    const std::size_t removidos_ivo =
        participantes.remover_todos("Ivo");

    assert(removidos_ivo == 1);

    assert(participantes.vazia());
    assert(participantes.invariantes_validas());
}