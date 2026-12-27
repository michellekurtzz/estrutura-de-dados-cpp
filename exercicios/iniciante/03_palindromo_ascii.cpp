// Verifica se um texto é palíndromo, ignorando espaços e pontuação.

#include <cassert>
#include <cstddef>
#include <string>

bool eh_alfanumerico(unsigned char caractere) {
    return (caractere >= 'A' && caractere <= 'Z') ||
           (caractere >= 'a' && caractere <= 'z') ||
           (caractere >= '0' && caractere <= '9');
}

std::string normalizar(const std::string& texto) {
    std::string resultado;

    for (unsigned char caractere : texto) {
        if (caractere >= 'A' && caractere <= 'Z') {
            caractere = static_cast<unsigned char>(
                caractere - 'A' + 'a'
            );
        }

        if (eh_alfanumerico(caractere)) {
            resultado.push_back(static_cast<char>(caractere));
        }
    }

    return resultado;
}

bool eh_palindromo(const std::string& texto) {
    const std::string normalizado = normalizar(texto);

    for (std::size_t i = 0; i < normalizado.size() / 2; ++i) {
        const std::size_t oposto = normalizado.size() - 1 - i;

        if (normalizado[i] != normalizado[oposto]) {
            return false;
        }
    }

    return true;
}

int main() {
    assert(eh_palindromo("A man, a plan, a canal: Panama!"));
    assert(eh_palindromo(""));
    assert(eh_palindromo("X"));
    assert(eh_palindromo("A1a"));

    assert(!eh_palindromo("a1b"));
    assert(!eh_palindromo("estrutura de dados"));

    assert(normalizar("C++ 17") == "c17");
    assert(normalizar(std::string("\xC3\xA9", 2)).empty());
}