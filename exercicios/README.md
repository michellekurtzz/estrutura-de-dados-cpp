# Exercícios de C++

Exercícios práticos de programação e estruturas de dados em C++, organizados por nível de dificuldade.

Os arquivos `.cpp` apresentam soluções de referência e testes internos utilizando `assert()`.

## Iniciante

Exercícios de lógica, funções, vetores, strings e fundamentos da linguagem.

### 01. Resumo de medições

Implementar uma função para analisar uma sequência de números inteiros e retornar:

- Quantidade de elementos.
- Soma dos valores.
- Média.
- Menor valor.
- Maior valor.

Sequências vazias devem ser tratadas sem gerar um resumo.
Considera-se que a soma dos elementos é representável em `long long`.

**Exemplo:**

```text
Entrada: [4, -2, 7, 3]

Quantidade: 4
Soma: 12
Média: 3
Menor: -2
Maior: 7
```

**Conceitos:** `std::vector`, acumuladores, média, mínimo e máximo.

**Teoria:** [Tipos e controle](../fundamentos/teoria/01-tipos-operadores-controle.md) · [Arrays e matrizes](../fundamentos/teoria/02-entrada-arrays-matrizes.md)

**Solução:** [01_resumo_medicoes.cpp](iniciante/01_resumo_medicoes.cpp)

### 02. Contagem de paridade

Implementar uma função que conte a quantidade de números pares e ímpares de uma sequência.

Zero é considerado par. Números negativos também devem ser classificados normalmente.

**Exemplo:**

```text
Entrada: [-3, -2, 0, 5, 8]

Pares: 3
Ímpares: 2
```

**Conceitos:** `std::vector`, laços, condições, operador módulo e contadores.

**Teoria:** [Tipos e controle](../fundamentos/teoria/01-tipos-operadores-controle.md)

**Solução:** [02_paridade.cpp](iniciante/02_paridade.cpp)

### 03. Palíndromo

Implementar uma função para verificar se um texto é palíndromo.

A comparação deve ignorar espaços, pontuação e diferenças entre letras maiúsculas e minúsculas. São considerados apenas letras e números ASCII.

**Exemplos:**

```text
"A man, a plan, a canal: Panama!" -> verdadeiro
"A1a"                            -> verdadeiro
"a1b"                            -> falso
```

Caracteres fora do conjunto ASCII são desconsiderados.

**Conceitos:** `std::string`, normalização, comparação de caracteres e laços.

**Teoria:** [Funções, strings e structs](../fundamentos/teoria/03-funcoes-strings-structs.md)

**Solução:** [03_palindromo_ascii.cpp](iniciante/03_palindromo_ascii.cpp)

### 04. Remoção de valores em vector

Implementar uma função que remova todas as ocorrências de um valor em um vector, preservando a ordem dos elementos restantes.

A função deve retornar a quantidade de elementos removidos.

**Exemplo:**

```text
Lista original: [2, 5, 2, 7, 2, 9]
Valor removido: 2

Resultado: [5, 7, 9]
Quantidade removida: 3
```

Devem ser considerados vetores vazios, valores inexistentes e sequências em que todos os elementos são removidos.

**Conceitos:** `std::vector`, iteradores, `std::remove()` e `erase()`.

**Teoria:** [Vector e biblioteca padrão](../estruturas/teoria/01-vector-stl.md)

**Solução:** [04_remover_valor.cpp](iniciante/04_remover_valor.cpp)

### 05. Cadastro de pessoa

Definir uma estrutura `Pessoa` contendo nome e pontuação.

Implementar funções para definir a pontuação, adicionar bônus e consultar os pontos armazenados.

Valores negativos, ponteiros nulos e operações que ultrapassem o limite de `int` devem ser rejeitados.

**Exemplo:**

```text
Pessoa: Nina
Pontuação inicial: 10
Nova pontuação: 14
Bônus: 3

Pontuação final: 17
```

**Conceitos:** `struct`, referências, ponteiros, `nullptr` e limites de tipos inteiros.

**Teoria:** [Funções, strings e structs](../fundamentos/teoria/03-funcoes-strings-structs.md) · [Ponteiros e referências](../fundamentos/teoria/04-ponteiros-referencias.md)

**Solução:** [05_struct_referencias.cpp](iniciante/05_struct_referencias.cpp)

---

## Intermediário

Exercícios envolvendo estruturas de dados, manipulação de elementos, busca e ordenação.

### 06. Validação de delimitadores

Implementar uma função que verifique se parênteses, colchetes e chaves estão corretamente abertos e fechados.

Os delimitadores devem respeitar os pares correspondentes e a ordem de fechamento. Os demais caracteres devem ser ignorados.

**Exemplos:**

```text
"([{}])" -> correto
"([)]"   -> incorreto
"(()"    -> incorreto
```

**Conceitos:** `std::stack`, LIFO, inserção, consulta e remoção de elementos.

**Teoria:** [Pilhas e filas](../estruturas/teoria/02-pilhas-filas.md)

**Solução:** [06_validar_delimitadores.cpp](intermediario/06_validar_delimitadores.cpp)

### 07. Ordem de atendimento

Implementar uma função que combine duas filas de atendimento: prioritária e comum.

Todos os elementos da fila prioritária devem ser atendidos primeiro, seguidos pelos elementos da fila comum. A ordem original de cada fila deve ser preservada.

**Exemplo:**

```text
Prioritários: [P1, P2]
Comuns:       [N1, N2]

Resultado: [P1, P2, N1, N2]
```

Consideram-se filas previamente preenchidas, sem novas chegadas durante o processamento.

**Conceitos:** `std::queue`, FIFO, `front()`, `pop()` e `std::vector`.

**Teoria:** [Pilhas e filas](../estruturas/teoria/02-pilhas-filas.md)

**Solução:** [07_atendimento.cpp](intermediario/07_atendimento.cpp)

### 08. Remoção em lista duplamente encadeada

Utilizar a classe `curadoria::ListaDupla` para remover todos os nós que contenham determinado valor.

A função deve retornar a quantidade de elementos removidos e preservar a integridade das ligações da lista.

**Exemplo:**

```text
Lista original: [Mia, Noa, Mia, Ivo, Mia]
Valor removido: Mia

Resultado: [Noa, Ivo]
Quantidade removida: 3
```

Devem ser considerados elementos repetidos, valores inexistentes e remoções nas extremidades da lista.

**Conceitos:** nós, ponteiros, inserção, remoção, destrutor e invariantes de lista dupla.

**Teoria:** [Listas encadeadas](../estruturas/teoria/03-listas-encadeadas.md)

**Implementação utilizada:** [lista_dupla.hpp](../estruturas/exemplos/lista_dupla.hpp)

**Solução:** [08_remover_da_lista.cpp](intermediario/08_remover_da_lista.cpp)

### 09. Busca binária

Implementar uma função que localize a primeira ocorrência de um número em uma sequência ordenada.

Quando o valor estiver repetido, deve ser retornado o menor índice. Quando não for encontrado, o resultado deve indicar ausência.

**Exemplo:**

```text
Sequência: [10, 20, 20, 45, 90]
Valor procurado: 20

Resultado: índice 1
```

A sequência deve estar em ordem não decrescente.

**Conceitos:** busca binária, intervalos, `std::optional` e `std::size_t`.

**Teoria:** [Busca](../algoritmos/teoria/02-busca.md)

**Solução:** [09_busca_binaria.cpp](intermediario/09_busca_binaria.cpp)

### 10. Ordenação de produtos

Definir uma estrutura `Produto`, contendo nome e preço em centavos.

Implementar uma função que organize os produtos pelo menor preço. Em caso de preços iguais, utilizar o nome como segundo critério, em ordem crescente.

**Exemplo:**

```text
Produtos:
Teclado - 3500 centavos
Cabo - 1200 centavos
Adaptador - 1200 centavos

Resultado:
Adaptador
Cabo
Teclado
```

Os nomes são comparados pela ordem lexicográfica padrão de `std::string`, considerando diferenças entre maiúsculas e minúsculas.

**Conceitos:** `struct`, `std::vector`, `std::sort()` e comparadores.

**Teoria:** [Funções, strings e structs](../fundamentos/teoria/03-funcoes-strings-structs.md) · [Ordenação e complexidade](../algoritmos/teoria/03-ordenacao-complexidade.md)

**Solução:** [10_ordenar_produtos.cpp](intermediario/10_ordenar_produtos.cpp)

---

## Avançado

### 11. Merge Sort

Implementar o algoritmo Merge Sort utilizando recursividade e divisão e conquista.

A implementação deve funcionar com diferentes tipos de dados e permitir a definição da ordem por meio de um comparador.

A ordem relativa de elementos equivalentes deve ser preservada.

**Exemplo:**

```text
Entrada:  [8, -1, 4, 4, 0, 9]
Resultado: [-1, 0, 4, 4, 8, 9]
```

Também devem ser considerados vetores vazios, vetores unitários, elementos repetidos e diferentes critérios de ordenação.

**Conceitos:** recursividade, templates, comparadores, divisão e conquista e memória auxiliar.

**Complexidade:** O(n log n) de tempo, O(n) de memória auxiliar e O(log n) de profundidade de chamadas.

**Teoria:** [Recursividade](../algoritmos/teoria/01-recursividade.md) · [Ordenação e complexidade](../algoritmos/teoria/03-ordenacao-complexidade.md)

**Solução:** [11_merge_sort.cpp](avancado/11_merge_sort.cpp)

---

## Compilação e execução

Os arquivos possuem funções `main()` próprias e testes internos. Cada exercício deve ser compilado separadamente.

**Compilação com C++17:**

```bash
g++ -std=c++17 -Wall -Wextra -pedantic-errors -UNDEBUG caminho/do/arquivo.cpp -o exercicio
```

**Execução no Linux:**

```bash
./exercicio
```

**Execução no Windows com MinGW:**

```bash
.\exercicio.exe
```

A opção `-UNDEBUG` mantém os testes com `assert()` ativos durante a compilação.
