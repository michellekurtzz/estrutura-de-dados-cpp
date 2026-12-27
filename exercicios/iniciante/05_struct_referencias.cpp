// Gerencia os pontos de uma pessoa utilizando struct, referências e ponteiros.

#include <cassert>
#include <limits>
#include <string>

struct Pessoa {
    std::string nome;
    int pontos = 0;
};

bool definir_pontos(Pessoa& pessoa, int novos_pontos) {
    if (novos_pontos < 0) {
        return false;
    }

    pessoa.pontos = novos_pontos;
    return true;
}

bool somar_bonus(Pessoa* pessoa, int bonus) {
    if (pessoa == nullptr || pessoa->pontos < 0 || bonus < 0) {
        return false;
    }

    if (bonus > std::numeric_limits<int>::max() - pessoa->pontos) {
        return false;
    }

    pessoa->pontos += bonus;
    return true;
}

int ler_pontos(const Pessoa& pessoa) {
    return pessoa.pontos;
}

int main() {
    Pessoa pessoa{"Nina", 10};

    const bool pontos_definidos = definir_pontos(pessoa, 14);
    assert(pontos_definidos);

    const bool bonus_somado = somar_bonus(&pessoa, 3);
    assert(bonus_somado);

    assert(ler_pontos(pessoa) == 17);
    assert(pessoa.nome == "Nina");

    const bool bonus_com_ponteiro_nulo = somar_bonus(nullptr, 2);
    const bool bonus_negativo = somar_bonus(&pessoa, -1);
    const bool pontos_negativos_definidos = definir_pontos(pessoa, -1);

    assert(!bonus_com_ponteiro_nulo);
    assert(!bonus_negativo);
    assert(!pontos_negativos_definidos);

    assert(ler_pontos(pessoa) == 17);

    const bool limite_definido = definir_pontos(
        pessoa,
        std::numeric_limits<int>::max()
    );
    assert(limite_definido);

    const bool bonus_excedeu_limite = somar_bonus(&pessoa, 1);
    assert(!bonus_excedeu_limite);
    assert(ler_pontos(pessoa) == std::numeric_limits<int>::max());
}
