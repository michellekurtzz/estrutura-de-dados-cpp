# Funções, strings e structs

## Funções

Uma função reúne um conjunto de instruções que realiza uma tarefa. Ela pode receber parâmetros, executar operações e retornar um resultado.

Exemplo:

```cpp
int somar(int a, int b) {
    return a + b;
}
```

A função recebe dois números e retorna a soma.

As funções ajudam a organizar o programa, evitar repetição de código e separar cada responsabilidade.

Também podemos passar objetos por referência constante quando precisamos apenas consultá-los, sem criar uma cópia ou alterar seu conteúdo.

```cpp
bool contem(const std::string& texto, const std::string& trecho) {
    return texto.find(trecho) != std::string::npos;
}
```

Nesse exemplo, a função verifica se um trecho existe dentro de um texto.

## Strings

`std::string` é utilizada para armazenar e manipular textos.

Exemplo:

```cpp
std::string nome = "Nome";

std::cout << nome.size();
```

Algumas operações comuns:

| Operação | Utilização |
|---|---|
| `size()` | Retorna o tamanho da string em bytes. |
| `find()` | Procura um texto ou caractere. |
| `append()` | Acrescenta conteúdo ao final. |
| `empty()` | Verifica se a string está vazia. |

Quando utilizamos `find()`, o resultado deve ser comparado com `std::string::npos`, que indica que o conteúdo não foi encontrado.

**Atenção:** em textos UTF-8, `size()` conta bytes, não necessariamente caracteres visíveis. Por isso, letras acentuadas podem ocupar mais de um byte.

## Structs

Uma `struct` permite agrupar informações diferentes que pertencem à mesma entidade.

Por exemplo, um cadastro de estudante pode armazenar nome, matrícula e média.

```cpp
#include <string>

struct Aluno {
    std::string nome;
    int matricula = 0;
    double media = 0.0;
};

Aluno aluno{"Bia", 42, 8.5};
```

Nesse exemplo, os três campos pertencem ao mesmo objeto `aluno`.

As estruturas são úteis para organizar informações de estudantes, produtos, funcionários e outros registros.

## Erros comuns

- Utilizar uma referência que permite alterações quando a função só precisa consultar o valor.
- Não inicializar os campos de uma estrutura.
- Não verificar se `find()` retornou `std::string::npos`.
- Confundir a quantidade de bytes com a quantidade de caracteres de um texto UTF-8.

## Tipos utilizados nos exercícios

Alguns tipos da biblioteca padrão aparecem nas funções e nos exercícios:

- `std::optional<T>` representa um valor que pode estar disponível ou ausente. Quando não existe resultado, pode retornar `std::nullopt`.
- `std::pair<A, B>` agrupa dois valores, acessados por `first` e `second`.
- `std::numeric_limits<T>` permite consultar os limites de um tipo, como o maior valor representável por `int`.

Esses recursos ajudam a representar resultados e validar operações.

## Teoria e prática

- [Exemplo de strings, structs, referências e ponteiros](../exemplos/strings_structs_ponteiros.cpp)
- [Palíndromo](../../exercicios/iniciante/03_palindromo_ascii.cpp)
- [Cadastro de pessoa](../../exercicios/iniciante/05_struct_referencias.cpp)