// Situação: um laboratório controla o estoque de seus equipamentos.
// O programa permite adicionar unidades, retirar equipamentos e realizar buscas por código.

#include <array>
#include <cassert>
#include <cstddef>
#include <iostream>
#include <limits>
#include <string>

struct Equipamento {
    std::string codigo;
    int quantidade = 0;
};

// A referência permite modificar diretamente o equipamento original
bool adicionar_estoque(Equipamento& equipamento, int quantidade) {
    if (quantidade <= 0 || equipamento.quantidade < 0) {
        return false;
    }

    // Impede que a soma ultrapasse o limite de um int
    if (equipamento.quantidade > std::numeric_limits<int>::max() - quantidade) {
        return false;
    }

    equipamento.quantidade += quantidade;
    return true;
}

// O ponteiro permite verificar se existe um equipamento válido
bool retirar_estoque(Equipamento* equipamento, int quantidade) {
    if (equipamento == nullptr || quantidade <= 0) {
        return false;
    }

    // Impede a retirada de uma quantidade maior que o estoque disponível
    if (equipamento->quantidade < quantidade) {
        return false;
    }

    equipamento->quantidade -= quantidade;
    return true;
}

// Retorna o endereço do equipamento encontrado ou nullptr
const Equipamento* buscar_equipamento(
    const std::array<Equipamento, 3>& equipamentos,
    const std::string& codigo
) {
    for (const Equipamento& equipamento : equipamentos) {
        if (equipamento.codigo == codigo) {
            return &equipamento;
        }
    }

    return nullptr;
}

int main() {
    // Cadastro inicial dos equipamentos e suas quantidades
    std::array<Equipamento, 3> equipamentos{{
        {"LAB-101", 5},
        {"LAB-102", 8},
        {"LAB-103", 3}
    }};

    std::cout << "CONTROLE DE ESTOQUE DO LABORATORIO\n";

    // Adiciona quatro unidades ao equipamento LAB-101
    if (adicionar_estoque(equipamentos[0], 4)) {
        std::cout << "\nEstoque atualizado: " << equipamentos[0].codigo << " possui " << equipamentos[0].quantidade << " unidades.\n";
    }

    // Retira três unidades do equipamento LAB-102
    if (retirar_estoque(&equipamentos[1], 3)) {
        std::cout << "Retirada realizada: "
                  << equipamentos[1].codigo
                  << " possui " << equipamentos[1].quantidade
                  << " unidades restantes.\n";
    }

    // Tenta retirar mais unidades do que o estoque disponível
    if (!retirar_estoque(&equipamentos[2], 10)) {
        std::cout << "Retirada nao realizada: estoque insuficiente em "
                  << equipamentos[2].codigo << ".\n";
    }

    // Procura um equipamento pelo código informado
    const std::string codigo_pesquisado = "LAB-102";

    const Equipamento* encontrado =
        buscar_equipamento(equipamentos, codigo_pesquisado);

    if (encontrado != nullptr) {
        std::cout << "\nEquipamento encontrado!\n";
        std::cout << "Codigo: " << encontrado->codigo << '\n';
        std::cout << "Quantidade: " << encontrado->quantidade << '\n';
    } else {
        std::cout << "\nEquipamento " << codigo_pesquisado << " nao encontrado.\n";
    }

    // Verifica os resultados das operações
    assert(equipamentos[0].quantidade == 9);
    assert(equipamentos[1].quantidade == 5);
    assert(equipamentos[2].quantidade == 3);

    assert(!adicionar_estoque(equipamentos[0], -2));
    assert(!retirar_estoque(nullptr, 1));
    assert(!retirar_estoque(&equipamentos[2], 10));

    Equipamento estoque_invalido{"LAB-999", -1};
    const bool adicionou_ao_estoque_invalido =
        adicionar_estoque(estoque_invalido, 1);

    assert(!adicionou_ao_estoque_invalido);
    assert(estoque_invalido.quantidade == -1);

    assert(encontrado != nullptr);
    assert(encontrado->quantidade == 5);

    assert(buscar_equipamento(equipamentos, "LAB-999") == nullptr);

    std::cout << "\nTestes realizados com sucesso!\n";
}
