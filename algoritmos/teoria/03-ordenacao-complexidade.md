# Ordenação e análise de complexidade

## O que é ordenação?

Ordenar significa organizar elementos seguindo um determinado critério.

Por exemplo, podemos organizar números em ordem crescente:

```text
Antes:  [5, 2, 4, 1, 3]
Depois: [1, 2, 3, 4, 5]
```

Também podemos ordenar produtos pelo preço, alunos pelo nome ou funcionários pelo setor.

Existem diferentes algoritmos para realizar essa tarefa, como o Insertion Sort, o Merge Sort e o `std::sort` da biblioteca padrão do C++.

## Insertion Sort

O Insertion Sort organiza os elementos inserindo cada um na posição correta dentro da parte que já está ordenada.

Exemplo:

```text
[5, 2, 4, 1]
```

O funcionamento acontece assim:

**1.** O primeiro elemento já é considerado ordenado.

```text
[5 | 2, 4, 1]
```

**2.** O número 2 é menor que 5, então é colocado antes dele.

```text
[2, 5 | 4, 1]
```

**3.** O número 4 é inserido entre 2 e 5.

```text
[2, 4, 5 | 1]
```

**4.** O número 1 é inserido no início.

```text
[1, 2, 4, 5]
```

Ao final, todos os elementos estão ordenados.

### Características do Insertion Sort

- É relativamente simples de implementar.
- Não precisa de outro vetor para realizar a ordenação.
- É estável quando implementado sem deslocar elementos equivalentes.
- Funciona bem com conjuntos pequenos ou que já estão quase ordenados.

## Estabilidade na ordenação

Uma ordenação é estável quando elementos com o mesmo critério mantêm a ordem original entre si.

Por exemplo, ao ordenar produtos pelo preço, duas canetas que custam R$ 5,00 mantêm a ordem em que aparecem na lista original.

O Insertion Sort apresentado é estável porque não altera a ordem relativa dos elementos equivalentes.

## Comparadores

Um comparador define qual de dois elementos deve aparecer primeiro.

Para ordenar números em ordem crescente, pode-se utilizar:

```cpp
[](int a, int b) {
    return a < b;
}
```

A expressão retorna `true` quando `a` deve aparecer antes de `b`.

Também é possível definir critérios de ordenação para estruturas.

Por exemplo, um produto pode ser organizado primeiro pelo preço e depois pelo nome:

```cpp
#include <string>

struct Produto {
    int preco_centavos;
    std::string nome;
};

auto comparar_produtos = [](const Produto& a, const Produto& b) {
    if (a.preco_centavos != b.preco_centavos) {
        return a.preco_centavos < b.preco_centavos;
    }

    return a.nome < b.nome;
};
```

Nesse caso:

1. O menor preço aparece primeiro.
2. Quando os preços são iguais, os nomes são organizados em ordem alfabética.

Um comparador precisa manter critérios consistentes e não pode criar contradições na ordenação. Em C++, ele deve obedecer a uma relação de ordem estrita fraca: um elemento não pode vir antes de si mesmo, a ordem deve ser transitiva e os elementos equivalentes devem formar grupos consistentes.

## Merge Sort

O Merge Sort utiliza uma estratégia chamada divisão e conquista. O algoritmo divide a sequência em partes menores, ordena essas partes e depois combina os resultados.

Exemplo:

```text
Lista original:
[8, 3, 6, 2]

Divisão:
[8, 3]    [6, 2]

Nova divisão:
[8] [3]   [6] [2]

Combinação:
[3, 8]    [2, 6]

Resultado:
[2, 3, 6, 8]
```

### Características do Merge Sort

- Utiliza a estratégia de divisão e conquista.
- Apresenta tempo de execução O(n log n).
- Utiliza memória auxiliar para combinar os elementos.
- Pode ser estável quando os elementos equivalentes são tratados corretamente.

## std::sort

O C++ também oferece uma função pronta para ordenação: `std::sort`, disponível no cabeçalho `<algorithm>`.

Exemplo:

```cpp
#include <algorithm>
#include <vector>

int main() {
    std::vector<int> numeros{5, 2, 4, 1, 3};

    std::sort(numeros.begin(), numeros.end());
}
```

Por padrão, os elementos são organizados em ordem crescente.

Também é possível fornecer um comparador próprio:

```cpp
std::sort(numeros.begin(), numeros.end(),
    [](int a, int b) {
        return a > b;
    }
);
```

Nesse caso, os números são organizados em ordem decrescente.

**Importante:** `std::sort` não garante estabilidade. Quando é necessário preservar a ordem original dos elementos equivalentes, pode-se utilizar `std::stable_sort`.

## Análise de complexidade

A complexidade descreve como o tempo de execução ou o consumo de memória de um algoritmo cresce conforme aumenta a quantidade de elementos processados.

A letra `n` representa a quantidade de elementos.

Algumas complexidades comuns:

| Complexidade | Significado |
|---|---|
| O(1) | O custo não cresce com a quantidade de elementos. |
| O(n) | O custo cresce proporcionalmente à quantidade de elementos. |
| O(n log n) | O crescimento é mais lento que o de O(n²). |
| O(n²) | O custo cresce proporcionalmente ao quadrado da quantidade de elementos. |

### Comparação dos algoritmos

| Algoritmo | Tempo de execução | Preserva a ordem dos elementos iguais? |
|---|---|---|
| Insertion Sort | O(n) se já estiver ordenado; O(n²) no pior caso. | Sim. |
| Merge Sort | O(n log n). | Sim, nesta implementação. |
| `std::sort` | O(n log n) em comparações. | Não é garantido. |

### E quanto à memória?

Os algoritmos também podem precisar de espaço adicional para realizar a ordenação:

- **Insertion Sort:** utiliza O(1), pois reorganiza os elementos no próprio vetor.
- **Merge Sort:** utiliza O(n) na implementação apresentada no material.
- **`std::sort`:** a quantidade de memória adicional depende da implementação da biblioteca.

A notação descreve o crescimento do custo, não o tempo exato que o programa levará em uma máquina.

## Quando utilizar cada algoritmo?

- **Insertion Sort:** interessante para listas pequenas ou quase ordenadas.
- **Merge Sort:** útil quando é necessário manter desempenho O(n log n) e preservar a estabilidade da ordenação.
- **`std::sort`:** uma opção prática para ordenações gerais em C++.

## Erros comuns

- Utilizar um comparador com critérios inconsistentes.
- Acreditar que todos os algoritmos de ordenação são estáveis.
- Confundir ordem crescente com ordem decrescente.
- Avaliar o desempenho considerando apenas uma execução.
- Ignorar a quantidade e a distribuição dos dados.
- Esquecer que alguns algoritmos precisam de memória auxiliar.

## Teoria e prática

- [Insertion Sort e estabilidade](../exemplos/ordenacao.cpp)
- [Ordenação de produtos](../../exercicios/intermediario/10_ordenar_produtos.cpp)
- [Merge Sort](../../exercicios/avancado/11_merge_sort.cpp)
