# Pilhas e filas

Pilhas e filas são estruturas utilizadas para armazenar elementos, mas diferem na ordem de inserção e remoção.

## 1. Pilha (Stack)

Uma pilha funciona como uma pilha de pratos: quando colocamos um prato, ele fica no topo. Quando precisamos retirar um, começamos pelo último que foi colocado.

Esse comportamento é chamado de **LIFO** (*Last In, First Out*), ou seja, último a entrar, primeiro a sair.

Imagine que inserimos três números:

```text
Inserções:

push(10)
push(20)
push(30)

      TOPO
       ↓
     [30]  ← último a entrar
     [20]
     [10]  ← primeiro a entrar
```

Quando removemos um elemento, o número 30 sai primeiro:

```text
Depois de pop():

     [20]  ← novo topo
     [10]
```

### Operações principais

Em C++, podemos utilizar `std::stack`, disponível na biblioteca `<stack>`.

| Operação | O que faz |
|---|---|
| `push(valor)` | Adiciona um elemento ao topo. |
| `top()` | Consulta o elemento do topo. |
| `pop()` | Remove o elemento do topo. |
| `empty()` | Verifica se a pilha está vazia. |
| `size()` | Informa quantos elementos existem. |

Exemplo:

```cpp
std::stack<int> numeros;

numeros.push(10);
numeros.push(20);
numeros.push(30);

std::cout << numeros.top(); // 30

numeros.pop();              // Remove o 30
std::cout << numeros.top(); // 20
```

**Atenção:** `pop()` apenas remove o elemento. Ele não devolve o valor removido. Para consultar o elemento antes de removê-lo, pode-se utilizar `top()`.

### Onde podemos utilizar uma pilha?

A pilha aparece em várias situações, como:

- Histórico de ações para desfazer operações.
- Navegação entre páginas.
- Avaliação de expressões matemáticas.
- Verificação de parênteses, colchetes e chaves.

### Exemplo de aplicação: delimitadores

Imagine uma expressão matemática:

```text
([{}])
```

Cada símbolo de abertura precisa ter um fechamento correspondente.

A pilha ajuda a verificar isso:
1. Encontrou `(`: coloca na pilha.
2. Encontrou `[`: coloca na pilha.
3. Encontrou `{`: coloca na pilha.
4. Encontrou `}`: retira `{` da pilha.
5. Encontrou `]`: retira `[` da pilha.
6. Encontrou `)`: retira `(` da pilha.

Como todas as aberturas foram fechadas na ordem correta, a expressão está balanceada.

Já a expressão:

```text
([)]
```

Não está balanceada, porque o `)` aparece enquanto o último símbolo aberto ainda é `[`.

## 2. Fila (Queue)

Uma fila funciona como uma fila de atendimento: a primeira pessoa que chega é a primeira a ser atendida.

Esse comportamento é chamado de **FIFO** (*First In, First Out*), ou seja, primeiro a entrar, primeiro a sair.

Imagine que três pessoas chegam nesta ordem:

```text
Ana → Beto → Carla
```

A fila fica organizada assim:

```text
FRENTE                         FIM
  ↓                             ↓
[Ana]  →  [Beto]  →  [Carla]
```

Ana será atendida primeiro, pois chegou antes.

Depois que Ana sai, Beto passa a ser o primeiro da fila.

### Operações principais

Em C++, podemos utilizar `std::queue`, disponível na biblioteca `<queue>`.

| Operação | O que faz |
|---|---|
| `push(valor)` | Adiciona um elemento no final da fila. |
| `front()` | Consulta o primeiro elemento. |
| `back()` | Consulta o último elemento. |
| `pop()` | Remove o primeiro elemento. |
| `empty()` | Verifica se a fila está vazia. |
| `size()` | Informa quantos elementos existem. |

Exemplo:

```cpp
std::queue<std::string> atendimento;

atendimento.push("Ana");
atendimento.push("Beto");
atendimento.push("Carla");

std::cout << atendimento.front(); // Ana

atendimento.pop();                 // Remove Ana

std::cout << atendimento.front(); // Beto
```

Assim como acontece com a pilha, `pop()` remove o elemento, mas não devolve seu valor. Para consultá-lo, usa-se `front()`.

### Onde podemos utilizar uma fila?

Filas são úteis em situações nas quais precisamos respeitar a ordem de chegada:

- Atendimento em bancos e hospitais.
- Impressão de documentos.
- Processamento de tarefas.
- Sistemas de mensagens e solicitações.

## 3. Diferença entre pilha e fila

| Característica | Pilha (`stack`) | Fila (`queue`) |
|---|---|---|
| Regra | LIFO | FIFO |
| Inserção | No topo | No final |
| Consulta | `top()` | `front()` |
| Remoção | Do topo | Do início |
| Exemplo | Pilha de pratos | Fila de atendimento |

As operações básicas de inserção, consulta e remoção possuem custo O(1) no uso usual dessas estruturas.

## 4. Erros comuns

- Consultar `top()` em uma pilha vazia.
- Consultar `front()` ou `back()` em uma fila vazia.
- Executar `pop()` sem verificar se existem elementos.
- Confundir a ordem de retirada da pilha com a da fila.
- Acreditar que `pop()` retorna o valor removido.

Antes de consultar ou remover elementos, é importante verificar se a estrutura não está vazia utilizando `empty()`.

## Teoria e prática

- [Exemplo de pilha e fila](../exemplos/pilha_fila.cpp)
- [Validação de delimitadores](../../exercicios/intermediario/06_validar_delimitadores.cpp)
- [Atendimento por lotes](../../exercicios/intermediario/07_atendimento.cpp)
