// Situação: calcular o fatorial de um número utilizando recursividade

#include <cassert>
#include <iostream>
#include <stdexcept>

// Calcula o fatorial sem produzir saída no terminal
long long fatorial(int n) {
    if (n < 0 || n > 20) {
        throw std::invalid_argument("O numero deve estar entre 0 e 20.");
    }

    if (n == 0) {
        return 1;
    }

    return n * fatorial(n - 1);
}

// Exibe a descida e o retorno das chamadas para acompanhar a recursividade
void demonstrar_chamadas_fatorial(int n) {
    for (int atual = n; atual > 0; --atual) {
        std::cout << "Calculando " << atual << " * fatorial(" << atual - 1 << ")\n";
    }

    std::cout << "fatorial(0) = 1 (caso base)\n";

    for (int atual = 1; atual <= n; ++atual) {
        std::cout << "Retorno de fatorial(" << atual << ") = " << fatorial(atual) << '\n';
    }
}

int main() {
    const int numero = 4;

    std::cout << "CALCULO DE FATORIAL\n";
    std::cout << "Numero escolhido: " << numero << "\n\n";

    demonstrar_chamadas_fatorial(numero);
    const long long resultado = fatorial(numero);

    std::cout << "\nResultado final: " << numero << "! = " << resultado << '\n';

    // Verifica os resultados esperados
    assert(fatorial(0) == 1);
    assert(fatorial(1) == 1);
    assert(fatorial(5) == 120);
    assert(fatorial(20) == 2432902008176640000LL);

    // Verifica se valores fora do domínio são rejeitados
    bool rejeitou_entrada_invalida = false;

    try {
        static_cast<void>(fatorial(21));
    } catch (const std::invalid_argument&) {
        rejeitou_entrada_invalida = true;
    }

    assert(rejeitou_entrada_invalida);

    std::cout << "\nTestes realizados com sucesso!\n";
}
