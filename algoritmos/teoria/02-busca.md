# Busca

## Busca linear

A busca linear percorre os elementos de uma sequência, um por um, até encontrar o valor procurado ou chegar ao final.

Ela funciona tanto em sequências ordenadas quanto em sequências não ordenadas.

**Exemplo:** imagine uma lista de códigos de equipamentos:

```text
[7, 3, 9, 1, 6]
```

Queremos encontrar o código `9`.

A busca começa pelo primeiro elemento:

1. Índice 0: valor 7. Não é o procurado.
2. Índice 1: valor 3. Não é o procurado.
3. Índice 2: valor 9. Valor encontrado!

A função retorna o índice `2`.

No pior caso, todos os elementos precisam ser visitados.

- **Complexidade de tempo:** O(n).
- **Ordenação:** não é necessária.

## Busca binária

A busca binária utiliza uma estratégia diferente: em vez de verificar todos os elementos, compara o valor procurado com o elemento que está no meio da sequência.

**Importante:** a sequência precisa estar ordenada em ordem não decrescente. Isso significa que os valores devem estar em ordem crescente, podendo existir elementos repetidos.

Considere a sequência:

```text
[-4, 0, 3, 3, 10]
```

Queremos encontrar o valor `10`.

1. A busca verifica o elemento central: `3`.
2. Como `10` é maior que `3`, descarta os elementos à esquerda e o próprio elemento central.
3. A próxima faixa contém `3` e `10`.
4. A busca continua até encontrar `10`.

A cada comparação, uma parte da sequência é descartada.

- **Complexidade de tempo:** O(log n).
- **Memória adicional:** O(1) na implementação iterativa.
- **Ordenação:** obrigatória.

## Como funciona a implementação?

A busca binária utiliza dois limites:

- `inicio`: indica o primeiro índice da faixa que ainda será pesquisada.
- `fim`: indica o limite final, que não faz parte da faixa.

O intervalo é semiaberto: inclui `inicio`, mas não inclui `fim`.

O índice central é calculado por:

```cpp
const std::size_t meio = inicio + (fim - inicio) / 2;
```

Depois de comparar o elemento central com o valor procurado:

- Se o alvo for maior, a busca continua na metade direita.
- Se o alvo for menor, a busca continua na metade esquerda.
- Se forem iguais, o elemento foi encontrado.

Quando `inicio` deixa de ser menor que `fim`, não existem mais elementos para verificar.

## O que é std::optional?

As implementações utilizam `std::optional<std::size_t>` como tipo de retorno.

Isso permite representar duas situações:

- Um índice (`std::size_t`) quando o elemento é encontrado.
- `std::nullopt` quando o elemento não é encontrado.

Exemplo:

```cpp
std::optional<std::size_t> posicao = busca_linear(dados, 9);

if (posicao.has_value()) {
    std::cout << "Elemento encontrado no indice: " << *posicao;
} else {
    std::cout << "Elemento nao encontrado.";
}
```

O método `has_value()` verifica se existe um resultado armazenado.

O operador `*` acessa o valor guardado no `std::optional`. Ele só deve ser utilizado depois de confirmar que existe um resultado.

## Busca binária e elementos repetidos

A implementação manual apresentada retorna um índice encontrado, mas não necessariamente a primeira ocorrência.

Por exemplo:

```text
[-4, 0, 3, 3, 10]
```

Ao procurar `3`, a função pode encontrar qualquer uma das posições que contêm esse valor.

Para localizar a primeira ocorrência, é necessário utilizar uma implementação que procure o limite inferior. Essa abordagem é trabalhada no exercício de busca binária.

A biblioteca padrão também possui `std::binary_search`, disponível em `<algorithm>`. Ela informa se o elemento existe, mas não devolve seu índice.

## Erros comuns

- Aplicar busca binária a uma sequência não ordenada.
- Atualizar os limites incorretamente e repetir a mesma faixa.
- Acessar o elemento central de uma faixa vazia.
- Confundir o índice encontrado com a posição de inserção.
- Supor que uma busca binária comum sempre retorna a primeira ocorrência.

## Teoria e prática

- [Exemplo de busca linear e binária](../exemplos/busca.cpp)
- [Busca binária com primeira ocorrência](../../exercicios/intermediario/09_busca_binaria.cpp)