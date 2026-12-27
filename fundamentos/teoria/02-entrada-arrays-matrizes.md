# Entrada, saída, arrays e matrizes

## Entrada e saída de dados

Em C++, podemos utilizar `std::cin` para receber informações e `std::cout` para apresentar resultados no terminal.

Exemplo:

```cpp
#include <iostream>

int main() {
    int idade;

    std::cout << "Digite sua idade: ";
    std::cin >> idade;

    std::cout << "Idade informada: " << idade << '\n';
}
```

O operador `>>` lê os valores separados por espaços em branco. Para ler uma linha inteira de texto, utilizamos `std::getline()`.

## Arrays

Um array armazena vários elementos do mesmo tipo e possui tamanho fixo.

Exemplo:

```cpp
int valores[3] = {4, 8, 2};
```

Cada elemento possui um índice, começando em zero:

```text
Índice:    0    1    2
Valores:  [4]  [8]  [2]
```

Para acessar um elemento, utilizamos seu índice:

```cpp
int primeiro = valores[0]; // 4
```

O tamanho do array não muda durante a execução.

## Percorrendo um array

Podemos utilizar um laço `for` para acessar todos os elementos:

```cpp
int valores[3] = {4, 8, 2};

for (int valor : valores) {
    std::cout << valor << '\n';
}
```

A cada repetição, a variável `valor` recebe o próximo elemento.

## Matrizes

Uma matriz permite organizar os dados em linhas e colunas. Em C++, podemos representá-la utilizando um array de arrays.

Exemplo:

```cpp
int notas[2][3] = {
    {8, 7, 9},
    {6, 10, 8}
};
```

Representação:

```text
       Colunas
       0  1  2

Linha 0  8  7  9
Linha 1  6 10  8
```

Para percorrer uma matriz, podemos utilizar dois laços: um para as linhas e outro para as colunas.

```cpp
for (int linha = 0; linha < 2; ++linha) {
    for (int coluna = 0; coluna < 3; ++coluna) {
        std::cout << notas[linha][coluna] << ' ';
    }

    std::cout << '\n';
}
```

## Características e aplicações

Arrays são úteis quando a quantidade de elementos é conhecida e não precisa mudar.

Matrizes podem ser utilizadas para representar tabelas, notas de estudantes, tabuleiros e informações organizadas em linhas e colunas.

Há três formas comuns de representar sequências com tamanho fixo ou variável:

- **Array nativo**, como `int valores[3]`: tem tamanho fixo e não oferece métodos como `size()`.
- **`std::array<int, 3>`**: também tem tamanho fixo, mas é um contêiner da biblioteca padrão e oferece métodos como `size()`.
- **`std::vector<int>`**: permite que a quantidade de elementos mude durante a execução.

## Erros comuns

- Acessar uma posição que não existe.
- Esquecer que os índices começam em zero.
- Percorrer o array utilizando um limite maior que seu tamanho.
- Calcular uma média sem verificar se existe algum elemento.
- Confundir a quantidade de elementos com o último índice.

O acesso por índice e o percurso são operações diferentes: acessar uma posição é O(1), enquanto percorrer todos os elementos é O(n).

## Teoria e prática

- [Exemplo de arrays e matrizes](../exemplos/arrays_matrizes.cpp)
- [Resumo de medições](../../exercicios/iniciante/01_resumo_medicoes.cpp)
- [Contagem de paridade](../../exercicios/iniciante/02_paridade.cpp)

**Observação:** `std::size_t` é um tipo utilizado para representar tamanhos e índices de contêineres. Antes de utilizar expressões como `size() - 1`, verifique se o contêiner não está vazio.
