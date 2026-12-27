// Ordena produtos pelo preço e utiliza o nome como critério de desempate.

#include <algorithm>
#include <cassert>
#include <string>
#include <vector>

struct Produto {
    std::string nome;
    int preco_centavos;
};

void ordenar_produtos(std::vector<Produto>& produtos) {
    std::sort(produtos.begin(), produtos.end(), [](const Produto& a, const Produto& b){
            if (a.preco_centavos != b.preco_centavos) {
                return a.preco_centavos < b.preco_centavos;
            }

            return a.nome < b.nome;
        }
    );
}

int main() {
    std::vector<Produto> produtos{
        {"Teclado", 3500},
        {"Cabo", 1200},
        {"Adaptador", 1200}
    };

    ordenar_produtos(produtos);

    assert(produtos[0].nome == "Adaptador");
    assert(produtos[1].nome == "Cabo");
    assert(produtos[2].nome == "Teclado");

    assert(produtos[0].preco_centavos == 1200);
    assert(produtos[1].preco_centavos == 1200);
    assert(produtos[2].preco_centavos == 3500);

    std::vector<Produto> vazio;

    ordenar_produtos(vazio);

    assert(vazio.empty());
}