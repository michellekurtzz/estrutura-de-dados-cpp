// Situação: um programa utiliza uma pilha para verificar delimitadores
// e uma fila para organizar a ordem de atendimento.

#include <cassert>
#include <iostream>
#include <queue>
#include <stack>
#include <string>

// Verifica se os parênteses, colchetes e chaves estão balanceados
bool delimitadores_balanceados(const std::string& texto) {
    std::stack<char> aberturas;

    // Percorre os caracteres da expressão
    for (char caractere : texto) {

        // Guarda os símbolos que abrem uma expressão
        if (caractere == '(' || caractere == '[' || caractere == '{') {
            aberturas.push(caractere);
        }

        // Verifica os símbolos que fecham uma expressão
        else if (caractere == ')' || caractere == ']' || caractere == '}') {

            // Não pode fechar um símbolo se não houver abertura
            if (aberturas.empty()) {
                return false;
            }

            // Consulta e remove a última abertura armazenada
            const char abertura = aberturas.top();
            aberturas.pop();

            // Confere se a abertura corresponde ao fechamento
            const bool corresponde =
                (abertura == '(' && caractere == ')') ||
                (abertura == '[' && caractere == ']') ||
                (abertura == '{' && caractere == '}');

            if (!corresponde) {
                return false;
            }
        }
    }

    // Se ainda existem aberturas na pilha, faltam fechamentos
    return aberturas.empty();
}

int main() {

    // EX. 1: utilização de uma pilha
    const std::string expressao_correta = "([{}])";
    const std::string expressao_incorreta = "([)]";

    std::cout << "VALIDACAO DE DELIMITADORES\n";

    std::cout << "Expressao: " << expressao_correta << '\n';

    if (delimitadores_balanceados(expressao_correta)) {
        std::cout << "Resultado: delimitadores balanceados.\n";
    } else {
        std::cout << "Resultado: delimitadores incorretos.\n";
    }

    std::cout << "\nExpressao: " << expressao_incorreta << '\n';

    if (delimitadores_balanceados(expressao_incorreta)) {
        std::cout << "Resultado: delimitadores balanceados.\n";
    } else {
        std::cout << "Resultado: delimitadores incorretos.\n";
    }

    // EX. 2: utilização de uma fila
    std::queue<std::string> atendimento;

    // As pessoas entram na fila na ordem em que chegam
    atendimento.push("Ana");
    atendimento.push("Beto");
    atendimento.push("Carla");

    std::cout << "\nFILA DE ATENDIMENTO\n";

    // A primeira pessoa da fila será atendida primeiro
    assert(!atendimento.empty());
    assert(atendimento.front() == "Ana");

    std::cout << "Atendendo: " << atendimento.front() << '\n';
    atendimento.pop();

    assert(!atendimento.empty());
    assert(atendimento.front() == "Beto");

    std::cout << "Atendendo: " << atendimento.front() << '\n';
    atendimento.pop();

    assert(!atendimento.empty());
    assert(atendimento.front() == "Carla");

    std::cout << "Atendendo: " << atendimento.front() << '\n';
    atendimento.pop();

    // Depois de todos os atendimentos, a fila fica vazia
    assert(atendimento.empty());

    // Testes da validação de delimitadores
    assert(delimitadores_balanceados("([{}])"));
    assert(delimitadores_balanceados(""));
    assert(!delimitadores_balanceados("([)]"));
    assert(!delimitadores_balanceados("(()"));
    assert(!delimitadores_balanceados(")"));

    std::cout << "\nTodos os testes foram realizados com sucesso!\n";
}
