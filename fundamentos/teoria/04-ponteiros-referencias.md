# Ponteiros e referências

## Referências

Uma referência funciona como outro nome para uma variável que já existe. Ela permite acessar e modificar o mesmo valor sem criar uma cópia.

Exemplo:

```cpp
int pontos = 10;
int& referencia = pontos;

referencia = 20;
```

Depois da alteração, `pontos` também vale `20`, pois a referência está ligada à mesma variável.

Uma referência precisa ser inicializada quando é declarada.

## Ponteiros

Um ponteiro é uma variável que armazena o endereço de outra variável.

Exemplo:

```cpp
int idade = 22;
int* ponteiro = &idade;
```

Nesse caso:

- `idade` guarda o valor `22`.
- `&idade` obtém o endereço da variável.
- `ponteiro` guarda esse endereço.
- `*ponteiro` acessa o valor armazenado no endereço.

Podemos modificar o valor original através do ponteiro:

```cpp
*ponteiro = 25;
```

Agora, `idade` também vale `25`.

## Diferença entre ponteiros e referências

| Referência | Ponteiro |
|---|---|
| É ligada a uma variável existente. | Armazena um endereço. |
| Precisa ser inicializada. | Pode receber `nullptr`. |
| Não pode ser redirecionada para outro objeto. | Pode apontar para outro objeto. |
| Acessa diretamente o valor. | Utiliza `*` para acessar o valor. |

## Verificando ponteiros

Um ponteiro pode não apontar para nenhum objeto. Nesse caso, utilizamos `nullptr`.

Antes de acessar o valor apontado, precisamos verificar se o ponteiro é válido.

Exemplo:

```cpp
#include <limits>

bool somar_um(int* destino) {
    if (destino == nullptr ||
        *destino == std::numeric_limits<int>::max()) {
        return false;
    }

    ++(*destino);
    return true;
}
```

A função recebe um ponteiro, verifica se ele é válido e se o incremento pode ser realizado sem ultrapassar o limite de `int`.

## Quando utilizar cada um?

- **Referência:** quando uma função precisa receber um objeto existente e trabalhar diretamente com ele.
- **Ponteiro:** quando a função também precisa permitir a ausência do objeto, representada por `nullptr`.

Quando o objetivo é apenas consultar um objeto sem modificá-lo, podemos utilizar uma referência constante, como `const std::string&`.

## Memória dinâmica

Em C++, `new` permite reservar memória dinamicamente e `delete` libera essa memória.

Esses recursos aparecem na implementação de estruturas próprias, como listas encadeadas, nas quais cada novo nó pode ser criado durante a execução.

É necessário liberar a memória reservada para evitar vazamentos. Também é importante não acessar um ponteiro depois que o objeto apontado foi removido.

Em projetos maiores, contêineres da biblioteca padrão e ponteiros inteligentes geralmente são alternativas mais seguras para administrar a memória.

## Erros comuns

- Desreferenciar um ponteiro nulo.
- Utilizar um ponteiro depois que o objeto deixou de existir.
- Esquecer de inicializar uma referência.
- Perder o endereço de uma memória alocada sem liberá-la.
- Copiar estruturas que possuem ponteiros sem definir como a memória será administrada.

## Teoria e prática

- [Exemplo de strings, structs, referências e ponteiros](../exemplos/strings_structs_ponteiros.cpp)
- [Cadastro de pessoa](../../exercicios/iniciante/05_struct_referencias.cpp)