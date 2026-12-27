# Recursividade

## O que é recursividade?

Recursividade acontece quando uma função chama a si mesma para resolver um problema em partes menores.

Em vez de resolver tudo de uma vez, a função divide o problema até chegar a uma situação simples que consegue resolver diretamente.

Toda função recursiva precisa de duas partes:

- **Caso base:** condição que encerra as chamadas da função.
- **Caso recursivo:** parte em que a função chama a si mesma com um problema menor.

Sem um caso base, a função pode continuar chamando a si mesma indefinidamente.

## Exemplo: cálculo de fatorial

O fatorial de um número inteiro não negativo é o resultado da multiplicação desse número por todos os inteiros positivos menores que ele.

Por exemplo:

\[
5! = 5 \times 4 \times 3 \times 2 \times 1 = 120
\]

Também temos:

\[
0! = 1
\]

Podemos representar o fatorial de forma recursiva:

\[
n! = n \times (n-1)!
\]

O cálculo continua até chegar ao caso base, que é \(0! = 1\).

## Como a recursão funciona?

Considere a chamada `fatorial(4)`.

A função faz chamadas menores até alcançar o caso base:

```text
fatorial(4)
    4 * fatorial(3)
        3 * fatorial(2)
            2 * fatorial(1)
                1 * fatorial(0)
                    retorna 1
```

Depois que o caso base é alcançado, os resultados retornam na ordem inversa:

```text
fatorial(0) = 1
fatorial(1) = 1 * 1 = 1
fatorial(2) = 2 * 1 = 2
fatorial(3) = 3 * 2 = 6
fatorial(4) = 4 * 6 = 24
```

Assim, a recursão possui duas etapas:

1. **Descida:** as chamadas são realizadas até encontrar o caso base.
2. **Retorno:** os resultados são utilizados para completar os cálculos pendentes.

## Exemplo em C++

O exemplo utiliza `long long` para armazenar o resultado e limita a entrada entre 0 e 20, evitando valores que ultrapassem a capacidade do tipo.

Consulte o arquivo [`recursividade.cpp`](../exemplos/recursividade.cpp) para ver a implementação completa e sua execução.

## Custo e aplicações

No cálculo do fatorial, são realizadas \(n+1\) chamadas, contando a chamada que encontra o caso base.

- **Tempo:** \(O(n)\), pois o número de chamadas cresce proporcionalmente a `n`.
- **Memória:** \(O(n)\), devido ao armazenamento das chamadas na pilha de execução.

A recursividade também aparece em:
- Percursos de árvores.
- Busca em profundidade.
- Algoritmos de divisão e conquista.
- Merge Sort.

## Erros comuns

- Não definir um caso base.
- Não reduzir o problema a cada chamada.
- Esquecer que cada chamada ocupa espaço na pilha de execução.
- Utilizar valores que ultrapassam o limite do tipo de dado.
- Utilizar recursão profunda quando uma solução iterativa seria mais adequada.

## Teoria e prática

- [Fatorial recursivo](../exemplos/recursividade.cpp)
- [Merge Sort recursivo](../../exercicios/avancado/11_merge_sort.cpp)
