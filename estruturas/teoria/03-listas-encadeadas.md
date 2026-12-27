# Listas encadeadas

## O que é uma lista encadeada?

Uma lista encadeada é uma estrutura de dados formada por elementos chamados de **nós**.

Cada nó armazena um valor e uma referência para outro nó. Dessa forma, os elementos ficam conectados entre si.

Diferentemente de um `vector`, os elementos de uma lista encadeada não precisam ficar em posições consecutivas da memória.

Imagine uma lista de tarefas:

```text
Início
  |
  v
[Estudar] -> [Fazer exercícios] -> [Revisar] -> nullptr
```

Cada bloco representa um nó. A seta indica para onde ele aponta.

O último nó aponta para `nullptr`, que indica que não existe outro elemento depois dele.

## Lista simplesmente encadeada

Na lista simplesmente encadeada, cada nó possui:

- Um valor.
- Um ponteiro para o próximo nó.

Exemplo:

```text
Início
  |
  v
[10 | *] -> [20 | *] -> [30 | nullptr]
```

A lista pode ser percorrida do início até o final, seguindo os ponteiros.

Não é possível voltar diretamente para o nó anterior, porque cada nó conhece apenas o próximo.

## Lista duplamente encadeada

Na lista duplamente encadeada, cada nó possui:

- Um valor.
- Um ponteiro para o nó anterior.
- Um ponteiro para o próximo nó.

Exemplo:

```text
          anterior       anterior
             ^              ^
             |              |
nullptr <- [10] <-> [20] <-> [30] -> nullptr
             |              |
             v              v
          proximo        proximo
```

O início aponta para o primeiro nó, enquanto o fim aponta para o último.

Como cada nó possui duas ligações, podemos percorrer a lista nos dois sentidos.

### Diferença entre as duas listas

| Característica | Simplesmente encadeada | Duplamente encadeada |
|---|---|---|
| Ponteiros por nó | 1 | 2 |
| Percorrer para frente | Sim | Sim |
| Percorrer para trás | Não diretamente | Sim |
| Memória por nó | Menor | Maior |

## Como funciona uma lista duplamente encadeada?

Imagine que temos os seguintes elementos:

```text
[Ana] <-> [Beto] <-> [Carla]
```

**Inserindo um elemento no final**

Vamos adicionar Daniel:

```text
[ Ana ] <-> [ Beto ] <-> [ Carla ] <-> [ Daniel ]
```

O novo nó passa a ser o último elemento, e as ligações entre Carla e Daniel são atualizadas.

**Removendo um elemento**

Agora vamos remover Beto:

```text
[ Ana ] <-> [ Carla ] <-> [ Daniel ]
```

Para isso, a lista precisa conectar Ana diretamente a Carla e ajustar os ponteiros dos dois nós.

Depois de atualizar as ligações, o nó removido pode ser liberado da memória.

## std::list: utilizando a biblioteca padrão

O C++ já oferece uma implementação de lista duplamente encadeada por meio de `std::list`, disponível no cabeçalho `<list>`.

Exemplo:

```cpp
#include <iostream>
#include <list>

int main() {
    std::list<int> numeros{10, 20, 30};

    numeros.push_front(5);
    numeros.push_back(40);

    for (int numero : numeros) {
        std::cout << numero << ' ';
    }
}
```

Resultado:

```text
5 10 20 30 40
```

Não precisamos criar os nós ou administrar os ponteiros, pois a própria biblioteca cuida disso.

### Operações mais utilizadas

| Operação | O que faz |
|---|---|
| `push_front(valor)` | Adiciona no início. |
| `push_back(valor)` | Adiciona no final. |
| `pop_front()` | Remove o primeiro elemento. |
| `pop_back()` | Remove o último elemento. |
| `front()` | Consulta o primeiro elemento. |
| `back()` | Consulta o último elemento. |
| `size()` | Informa a quantidade de elementos. |
| `empty()` | Verifica se a lista está vazia. |
| `remove(valor)` | Remove todas as ocorrências de um valor. |
| `sort()` | Ordena os elementos. |
| `reverse()` | Inverte a ordem dos elementos. |
| `clear()` | Remove todos os elementos. |

**Atenção:** `std::list` não utiliza índices como um `vector`. Para encontrar um elemento, é necessário percorrer a lista ou utilizar iteradores.

Também não se pode utilizar `std::sort()` diretamente em uma `std::list`, pois ela possui seu próprio método `sort()`.

## Criando nossa própria lista

Além de utilizar `std::list`, podemos implementar uma lista duplamente encadeada para entender como ela funciona internamente.

Nesse caso, precisamos administrar os nós, os ponteiros e a memória.

Uma implementação própria pode ter operações como:

- Inserir um elemento no final.
- Remover todas as ocorrências de um valor.
- Inverter a ordem dos elementos.
- Consultar o tamanho.
- Limpar a lista.

Na implementação deste repositório, cada nó armazena uma string e possui ponteiros para o nó anterior e o próximo.

O primeiro e o último nós são controlados por ponteiros chamados `inicio` e `fim`.

## Comparação entre vector e list

| Característica | `std::vector` | `std::list` |
|---|---|---|
| Organização | Memória contígua | Nós ligados por ponteiros |
| Acesso por índice | Rápido, O(1) | Não possui acesso por índice |
| Pesquisa | O(n) | O(n) |
| Inserção no início | O(n) | O(1) |
| Inserção no final | O(1) amortizado | O(1) |
| Inserção com posição conhecida | Em geral O(n) | O(1) |
| Memória adicional | Menor | Maior, devido aos ponteiros |

Atenção: inserir ou remover em uma posição conhecida da lista pode ser O(1), mas primeiro precisamos chegar até essa posição. Essa busca pode custar O(n).

## Cuidados ao trabalhar com ponteiros

Ao construir uma lista própria, precisamos ter alguns cuidados:

- Atualizar os dois ponteiros ao inserir um nó.
- Atualizar os nós vizinhos antes de remover um elemento.
- Não acessar um nó depois de liberá-lo da memória.
- Liberar todos os nós quando a lista deixar de existir.
- Evitar cópias superficiais de estruturas que possuem ponteiros próprios.

Na implementação deste projeto, utilizamos `new` para criar os nós e `delete` para liberar a memória.

O destrutor da classe chama `limpar()` para liberar os elementos restantes automaticamente quando o objeto é destruído.

## Erros comuns

- Esquecer de atualizar o ponteiro do início ou do fim.
- Alterar apenas o ponteiro `proximo`, esquecendo o `anterior`.
- Percorrer a lista utilizando um nó que já foi removido.
- Não liberar a memória alocada.
- Acreditar que uma lista permite acesso direto por índice.
- Confundir uma lista encadeada com um `vector`.

## Teoria e prática

- [Exemplo com std::list](../exemplos/list_stl.cpp)
- [Implementação própria de lista dupla](../exemplos/lista_dupla.hpp)
- [Testes da lista dupla](../exemplos/lista_dupla.cpp)
- [Exercício: remoção em lista dupla](../../exercicios/intermediario/08_remover_da_lista.cpp)
