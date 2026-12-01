# Relatório de Cobertura de Código — gcov

## 1. Objetivo

Avaliar a cobertura dos testes automatizados dos algoritmos de ordenação, verificando se o projeto atende ao requisito mínimo de 70% de cobertura.

## 2. Ferramentas e configuração

- Ferramenta: gcov
- Compilador: GCC
- Instrumentação: `--coverage -g -O0`
- Otimização desabilitada durante a análise.

## 3. Comandos utilizados

Análise geral:

```bash
make coverage
```

Análise detalhada por função:

```bash
make CFLAGS="-Wall -Wextra -std=c11 --coverage -g -O0" test
./test_basic
gcov -f -o src/basicos src/basicos/*.c
gcov -f -o src/avancados src/avancados/*.c
```

## 4. Resultados da cobertura de linhas

| Arquivo | Cobertura |
|---|---:|
| bubble.c | 100% |
| insertion.c | 100% |
| selection.c | 100% |
| heap.c | 100% |
| merge.c | 93,10% |
| quick.c | 100% |

**Cobertura geral: 98,37% (121 de 123 linhas).**

## 5. Cobertura por função

| Arquivo | Função | Cobertura |
|---|---|---:|
| bubble.c | bubbleSort | 100% |
| insertion.c | insertionSort | 100% |
| selection.c | selectionSort | 100% |
| heap.c | heapSort | 100% |
| heap.c | peneirar | 100% |
| merge.c | mergeSort | 77,78% |
| merge.c | ordena | 100% |
| merge.c | intercala | 100% |
| quick.c | quickSort | 100% |
| quick.c | ordena | 100% |
| quick.c | particiona | 100% |
| quick.c | troca | 100% |

## 6. Trechos com menor cobertura

A função `mergeSort`, em `src/avancados/merge.c`, apresentou a menor cobertura individual, com 77,78%.

As duas linhas não executadas pertencem ao tratamento de erro de falta de memória durante a alocação dinâmica:

```c
fprintf(stderr, "mergeSort: falta de memória\n");
return;
```

Esse trecho só é executado quando a alocação de memória falha. Os testes não provocaram essa condição.

## 7. Interpretação dos resultados

Todos os testes automatizados foram executados com sucesso.

A cobertura geral de linhas foi de aproximadamente 98,37%, superando o requisito mínimo de 70%.

A ausência de cobertura no tratamento de falta de memória representa uma condição excepcional ainda não simulada pelos testes e não indica, isoladamente, uma falha no algoritmo.

## 8. Conclusão

A análise realizada com gcov demonstrou que a suíte de testes cobre aproximadamente 98,37% das linhas instrumentadas do projeto, superando o mínimo exigido de 70%.

A menor cobertura individual foi observada na função `mergeSort`, com 77,78%.

Os relatórios detalhados e o resumo da ferramenta estão armazenados em `docs/gcov/`.