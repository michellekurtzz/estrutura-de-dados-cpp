# Vector e biblioteca padrão

## O que é um vector?

Em C++, `std::vector` é uma estrutura que permite armazenar vários elementos do mesmo tipo em uma única variável.

Uma de suas principais vantagens é que seu tamanho pode aumentar ou diminuir durante a execução do programa.

Por exemplo, imagine um sistema que registra as notas de estudantes. Não precisamos saber antecipadamente quantas notas serão cadastradas: podemos adicionar novos valores conforme necessário.

Para utilizar um vector, precisamos incluir a biblioteca:

```cpp
#include <vector>
```

Exemplo:

```cpp
std::vector<int> notas{8, 7, 9, 10};
```

Nesse caso:
- `std::vector` indica que estamos criando um vetor dinâmico.
- `int` define o tipo dos elementos armazenados.
- `notas` é o nome da variável.
- Os valores entre chaves são os elementos iniciais.

## Como acessar os elementos?

Cada elemento possui um índice, que começa em zero.

Considere:

```text
Índice:    0   1   2   3
Notas:    [8] [7] [9] [10]
```

Podemos acessar um elemento utilizando seu índice:

```cpp
int primeira_nota = notas[0];
```

Nesse exemplo, `primeira_nota` recebe o valor `8`.

Também podemos modificar um elemento:

```cpp
notas[1] = 9;
```

Agora, o segundo elemento passa a ter o valor `9`.

**Atenção:** antes de acessar uma posição com `[]`, verifique se o índice existe. Uma alternativa é utilizar `at()`, que verifica os limites e lança uma exceção quando o índice é inválido.

## Operações mais utilizadas

O `vector` possui funções que facilitam a manipulação dos elementos.

| Operação | O que faz |
|---|---|
| `push_back(valor)` | Adiciona um elemento ao final. |
| `pop_back()` | Remove o último elemento. |
| `size()` | Informa quantos elementos existem. |
| `empty()` | Verifica se o vector está vazio. |
| `front()` | Acessa o primeiro elemento. |
| `back()` | Acessa o último elemento. |
| `clear()` | Remove todos os elementos. |

Exemplo:

```cpp
std::vector<int> notas{8, 7, 9};

notas.push_back(10);  // Adiciona uma nota
notas.pop_back();     // Remove o último elemento
```

Depois dessas operações, o vector volta a conter:

```text
[8, 7, 9]
```

## Percorrendo um vector

Podemos utilizar um laço `for` para acessar todos os elementos.

Uma forma simples é utilizar o `for` baseado em intervalo:

```cpp
for (int nota : notas) {
    std::cout << nota << '\n';
}
```

A cada repetição, a variável `nota` recebe um dos elementos do vector.

Essa forma é bastante útil quando precisamos apenas ler os valores, sem alterar suas posições.

## Biblioteca padrão do C++

Além das estruturas de dados, o C++ oferece funções prontas que ajudam a trabalhar com coleções de elementos.

Para utilizar vários desses algoritmos, incluímos:

```cpp
#include <algorithm>
```

Dois exemplos bastante úteis são `std::find` e `std::sort`.

### std::find — procurando um elemento

A função `std::find` procura um valor dentro de um intervalo.

```cpp
std::vector<int> numeros{4, 2, 8, 1};

auto encontrado = std::find(
    numeros.begin(),
    numeros.end(),
    8
);
```

Se o valor for encontrado, a função retorna um iterador que aponta para ele.

Quando não encontra, retorna `numeros.end()`.

Podemos verificar o resultado:

```cpp
if (encontrado != numeros.end()) {
    std::cout << "Valor encontrado: " << *encontrado;
}
```

O operador `*` permite acessar o elemento apontado pelo iterador.

### std::sort — organizando elementos

A função `std::sort` organiza os elementos de um intervalo.

```cpp
std::vector<int> numeros{5, 2, 4, 1, 3};

std::sort(numeros.begin(), numeros.end());
```

O resultado será:

```text
[1, 2, 3, 4, 5]
```

Por padrão, os valores ficam em ordem crescente.

Também podemos utilizar um comparador para ordenar em ordem decrescente:

```cpp
std::sort(numeros.begin(), numeros.end(),
    [](int a, int b) {
        return a > b;
    }
);
```

### `std::remove` e `erase` — removendo valores

`std::remove`, de `<algorithm>`, reorganiza o intervalo para deixar no início os elementos que devem permanecer. Ele retorna um iterador para o novo fim lógico, mas não altera o tamanho do `vector`. Depois, `erase` remove do contêiner os elementos que ficaram além desse ponto:

```cpp
std::vector<int> numeros{2, 5, 2, 7};

const auto novo_fim = std::remove(numeros.begin(), numeros.end(), 2);
numeros.erase(novo_fim, numeros.end());
```

Após as duas operações, `numeros` contém `{5, 7}`.

## Complexidade das operações

A complexidade indica como o custo de uma operação cresce conforme aumenta a quantidade de elementos.

| Operação | Complexidade |
|---|---|
| Acessar por índice | O(1) |
| Percorrer o vector | O(n) |
| Procurar com `std::find` | O(n) |
| Adicionar no final com `push_back` | O(1) amortizado |
| Remover elementos do meio | O(n) |
| Ordenar com `std::sort` | O(n log n) em comparações |

O `vector` é uma boa escolha quando precisamos armazenar uma sequência de elementos, acessar posições pelo índice e adicionar novos valores ao final.

## Erros comuns

- Tentar acessar um índice que não existe.
- Utilizar `front()` ou `back()` quando o vector está vazio.
- Acreditar que `pop_back()` retorna o elemento removido.
- Esquecer que `std::sort` altera a ordem dos elementos no próprio vector.
- Utilizar um iterador depois de uma operação que pode invalidá-lo.

Uma observação importante: quando um vector precisa aumentar sua capacidade, pode realocar seus elementos na memória. Isso pode invalidar ponteiros, referências e iteradores que apontavam para elementos antigos.

## Teoria e prática

- [Exemplo de vector e algoritmos da biblioteca padrão](../exemplos/vector.cpp)
- [Exercício: remoção de valores](../../exercicios/iniciante/04_remover_valor.cpp)
