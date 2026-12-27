# Estrutura de Dados I — C++

Repositório de estudos da disciplina de Estrutura de Dados I, com materiais sobre C++17, estruturas de dados, algoritmos e exercícios práticos.

## Objetivo

Organizar os conteúdos estudados durante a disciplina, reunindo explicações, exemplos de código e exercícios para revisão e prática de programação.

## Conteúdos

### Fundamentos de C++

- Tipos de dados e operadores
- Estruturas condicionais e de repetição
- Entrada e saída de dados
- Arrays e matrizes
- Funções
- Strings e structs
- Ponteiros e referências

### Estruturas de dados

- `std::vector`
- Pilhas e filas
- Listas encadeadas
- Listas duplamente encadeadas
- Contêineres e adaptadores da STL

### Algoritmos

- Recursividade
- Busca linear e binária
- Algoritmos de ordenação
- Análise de complexidade

### Exercícios práticos

O repositório contém 11 exercícios organizados em três níveis:

- **Iniciante:** fundamentos da linguagem C++.
- **Intermediário:** estruturas de dados e algoritmos.
- **Avançado:** implementação e aplicação de conceitos mais elaborados.

O índice de exercícios apresenta os enunciados e as soluções de referência.

Consulte o [índice de exercícios](exercicios/README.md).

## Organização do repositório

```text
estrutura-de-dados-cpp/
├── .gitignore
├── README.md
├── algoritmos/
│   ├── exemplos/
│   └── teoria/
├── estruturas/
│   ├── exemplos/
│   └── teoria/
├── exercicios/
│   ├── README.md
│   ├── iniciante/
│   ├── intermediario/
│   └── avancado/
└── fundamentos/
    ├── exemplos/
    └── teoria/
```

- `fundamentos/`: conceitos da linguagem C++.
- `estruturas/`: conceitos e implementações de estruturas de dados.
- `algoritmos/`: busca, ordenação e recursividade.
- `exercicios/`: atividades práticas e soluções de referência.

As pastas `teoria/` reúnem as explicações dos conteúdos, enquanto `exemplos/` contém códigos que demonstram sua aplicação.

## Compilação

Os arquivos `.cpp` utilizam C++17 e podem ser compilados individualmente com o GCC.

É necessário ter o compilador `g++` instalado e disponível no terminal.

Os comandos abaixo devem ser executados a partir da raiz do repositório.

**Windows (PowerShell):**

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic-errors fundamentos/exemplos/controle.cpp -o controle.exe
.\controle.exe
```

**Linux:**

```bash
g++ -std=c++17 -Wall -Wextra -pedantic-errors fundamentos/exemplos/controle.cpp -o controle
./controle
```

O exemplo de lista duplamente encadeada também depende do cabeçalho `.hpp` correspondente.

Para manter os testes com `assert` ativos, os códigos devem ser compilados sem a definição `NDEBUG`.

## Sobre o material

O repositório reúne conteúdos estudados e desenvolvidos durante as aulas de Estrutura de Dados I.

Os materiais foram organizados e revisados, com adaptações, explicações e exemplos próprios, para facilitar a compreensão e a prática dos conceitos.

Este é um projeto independente, desenvolvido com finalidade acadêmica e educacional, sem representar uma publicação oficial da universidade.

## Validação

Os 21 arquivos `.cpp` foram compilados e executados individualmente com C++17, utilizando `-Wall`, `-Wextra`, `-pedantic-errors` e `-UNDEBUG` para manter os testes com `assert` ativos.

Todas as execuções terminaram com código de saída zero. Nos arquivos que possuem testes com `assert`, todas as verificações foram aprovadas.
