// Situação: quatro participantes disputam três rodadas. As pontuações são armazenadas em uma matriz,
// e o programa calcula o total de cada participante e identifica o vencedor.

#include <array>
#include <cassert>
#include <cstddef>
#include <iostream>

int main() {
    // Cada linha representa um participante e cada coluna uma rodada
    const std::array<std::array<int, 3>, 4> pontuacoes{{
        {{15, 20, 18}},
        {{12, 25, 21}},
        {{20, 19, 22}},
        {{10, 15, 17}}
    }};

    std::array<int, 4> totais{};

    // Soma as pontuações de todas as rodadas de cada participante
    for (std::size_t participante = 0; participante < pontuacoes.size(); ++participante) {
        for (int pontos : pontuacoes[participante]) {
            totais[participante] += pontos;
        }
    }

    // Inicialmente, considera o primeiro participante como vencedor
    std::size_t vencedor = 0;

    for (std::size_t i = 1; i < totais.size(); ++i) {
        if (totais[i] > totais[vencedor]) {
            vencedor = i;
        }
    }

    // Exibe a pontuação final de cada participante
    std::cout << "RESULTADO DO CAMPEONATO\n";

    for (std::size_t i = 0; i < totais.size(); ++i) {
        std::cout << "Participante " << i + 1 << ": " << totais[i] << " pontos\n";
    }

    std::cout << "\nVencedor: Participante " << vencedor + 1 << " com " << totais[vencedor] << " pontos!\n";

    // Verifica se os cálculos produziram os resultados esperados
    assert(totais[0] == 53);
    assert(totais[1] == 58);
    assert(totais[2] == 61);
    assert(totais[3] == 42);
    assert(vencedor == 2);
}
