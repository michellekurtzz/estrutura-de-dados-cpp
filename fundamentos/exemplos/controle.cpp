// Situação: uma casa registra o consumo de energia durante sete dias.
// O programa identifica os dias que ultrapassaram a meta e calcula o custo estimado.

#include <array>
#include <cassert>
#include <cstddef>
#include <iostream>

long long calcular_custo(int consumo) {
    // Não permite calcular tarifas para um consumo negativo
    if (consumo < 0) {
        return -1;
    }

    // 1: até 100 kWh, com tarifa de 75 centavos
    if (consumo <= 100) {
        return static_cast<long long>(consumo) * 75;
    }

    const int primeira_faixa = 100 * 75;
    const int restante = consumo - 100;

    // 2: os próximos 150 kWh custam 95 centavos cada
    if (restante <= 150) {
        return primeira_faixa + static_cast<long long>(restante) * 95;
    }

    // 3: consumo acima de 250 kWh custa 125 centavos cada
    return primeira_faixa + 150LL * 95 + static_cast<long long>(restante - 150) * 125;
}

int main() {
    // Consumo registrado em cada um dos sete dias, em kWh
    const std::array<int, 7> consumo_diario{
        18, 22, 15, 30, 25, 19, 28
    };

    const int meta_diaria = 20;
    int dias_acima_da_meta = 0;
    int consumo_total = 0;

    // Percorre os registros, soma o consumo e conta os dias acima da meta
    for (int consumo : consumo_diario) {
        consumo_total += consumo;

        if (consumo > meta_diaria) {
            ++dias_acima_da_meta;
        }
    }

    // Calcula o custo em centavos
    const long long custo_estimado = calcular_custo(consumo_total);

    // Exibe o resumo do consumo no terminal
    std::cout << "RELATORIO DE CONSUMO DE ENERGIA\n";

    for (std::size_t i = 0; i < consumo_diario.size(); ++i) {
        std::cout << "Dia " << i + 1 << ": " << consumo_diario[i] << " kWh\n";
    }

    std::cout << "\nConsumo total: " << consumo_total << " kWh\n";
    std::cout << "Meta diaria: " << meta_diaria << " kWh\n";
    std::cout << "Dias acima da meta: " << dias_acima_da_meta << '\n';

    std::cout << "Custo estimado: R$ " << custo_estimado / 100 << ',';

    // Exibe os centavos com dois dígitos
    if (custo_estimado % 100 < 10) {
        std::cout << '0';
    }

    std::cout << custo_estimado % 100 << '\n';

    // Verifica se os resultados calculados estão corretos
    assert(consumo_total == 157);
    assert(dias_acima_da_meta == 4);
    assert(custo_estimado == 12915);
    assert(calcular_custo(-1) == -1);
}
