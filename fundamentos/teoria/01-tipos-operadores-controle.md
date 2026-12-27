# Tipos, operadores e controle de fluxo

## Variáveis e tipos

Uma variável é utilizada para armazenar um valor que pode ser utilizado durante a execução do programa. Cada variável possui um tipo, que determina quais valores ela pode guardar.

Alguns tipos utilizados em C++:

| Tipo | Utilização | Exemplo |
|---|---|---|
| `int` | Números inteiros | `int idade = 22;` |
| `double` | Números com casas decimais | `double altura = 1.65;` |
| `char` | Um caractere | `char letra = 'A';` |
| `bool` | Verdadeiro ou falso | `bool ativo = true;` |
| `std::string` | Textos | `std::string nome = "Ana";` |

## Operadores

Os operadores permitem realizar cálculos, comparações e combinações de condições.

**Aritméticos:** utilizados em operações matemáticas.

| Operador | Operação |
|---|---|
| `+` | Adição |
| `-` | Subtração |
| `*` | Multiplicação |
| `/` | Divisão |
| `%` | Resto da divisão |

**Relacionais:** comparam dois valores e retornam `true` ou `false`.

| Operador | Significado |
|---|---|
| `==` | Igual |
| `!=` | Diferente |
| `>` | Maior |
| `<` | Menor |
| `>=` | Maior ou igual |
| `<=` | Menor ou igual |

**Lógicos:** permitem combinar condições.

- `&&`: verdadeiro quando as duas condições são verdadeiras.
- `||`: verdadeiro quando pelo menos uma condição é verdadeira.
- `!`: inverte o resultado de uma condição.

## Controle de fluxo

As estruturas de controle determinam quais partes do programa serão executadas e quantas vezes.

### Condicionais

O `if` permite executar um trecho de código quando uma condição é verdadeira.

```cpp
int idade = 22;

if (idade >= 18) {
    std::cout << "Maior de idade";
} else {
    std::cout << "Menor de idade";
}
```

O `switch` permite escolher entre diferentes casos de um mesmo valor.

### Laços de repetição

Os laços permitem repetir instruções sem precisar escrever o mesmo código várias vezes.

- `for`: utilizado quando existe um controle de repetição.
- `while`: repete enquanto uma condição for verdadeira.
- `do-while`: executa pelo menos uma vez antes de verificar a condição.

## Exemplo: soma dos números pares

A função abaixo soma todos os números pares de 0 até o limite informado.

```cpp
#include <stdexcept>

long long soma_pares_ate(int limite) {
    if (limite < 0) {
        return 0;
    }

    if (limite > 1000000) {
        throw std::invalid_argument("Limite excedido");
    }

    long long soma = 0;

    for (long long atual = 2; atual <= limite; atual += 2) {
        soma += atual;
    }

    return soma;
}
```

O laço começa em 2 e aumenta de dois em dois, considerando somente os números pares. O limite aceito é de 0 a 1.000.000. Esse trecho ilustra o uso de laços e condições.

## Erros comuns

- Confundir atribuição (`=`) com comparação (`==`).
- Utilizar uma variável antes de inicializá-la.
- Esquecer que a divisão entre dois inteiros descarta a parte decimal.
- Criar um laço sem uma condição de parada.
- Utilizar igualdade diretamente para comparar resultados de cálculos com `double`.

## Teoria e prática

O arquivo abaixo apresenta outra aplicação de `if` e laços: um relatório de consumo de energia.

- [Relatório de consumo de energia](../exemplos/controle.cpp)
- [Contagem de paridade](../../exercicios/iniciante/02_paridade.cpp)
- [Cadastro com struct](../../exercicios/iniciante/05_struct_referencias.cpp)
