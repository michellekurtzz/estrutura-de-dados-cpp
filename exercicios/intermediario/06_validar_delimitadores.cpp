// Verifica se os parênteses, colchetes e chaves de um texto estão balanceados.

#include <cassert>
#include <stack>
#include <string>

bool delimitadores_corretos(const std::string& texto) {
    std::stack<char> aberturas;

    for (char caractere : texto) {
        if (caractere == '(' || caractere == '[' || caractere == '{') {
            aberturas.push(caractere);
            continue;
        }

        if (caractere != ')' && caractere != ']' && caractere != '}') {
            continue;
        }

        if (aberturas.empty()) {
            return false;
        }

        const char abertura = aberturas.top();
        aberturas.pop();

        const bool corresponde =
            (abertura == '(' && caractere == ')') ||
            (abertura == '[' && caractere == ']') ||
            (abertura == '{' && caractere == '}');

        if (!corresponde) {
            return false;
        }
    }

    return aberturas.empty();
}

int main() {
    assert(delimitadores_corretos("([{}])"));
    assert(delimitadores_corretos("texto (com [pares])"));
    assert(delimitadores_corretos(""));
    assert(delimitadores_corretos("sem delimitadores"));

    assert(!delimitadores_corretos("([)]"));
    assert(!delimitadores_corretos("(()"));
    assert(!delimitadores_corretos("]"));
}