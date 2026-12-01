# Algoritmos de Ordenação em C

Projeto desenvolvido para a disciplina de **Estruturas de Dados**, da Universidade Federal do Maranhão (UFMA). O trabalho implementa e compara seis algoritmos de ordenação na linguagem C, analisando seu comportamento por meio de testes automatizados, métricas de operações e benchmark experimental.

## Integrantes

- Wesley Oliveira Ferreira
- Johanne de Jesus Bittencourt Soares

## 1. Objetivo

Implementar e analisar diferentes algoritmos de ordenação, comparando seu desempenho em diferentes condições de entrada e tamanhos de vetores.

O projeto também utiliza ferramentas de testes e análise de qualidade para verificar o funcionamento e o comportamento das implementações.

## 2. Algoritmos implementados

Foram implementados seis algoritmos:

| Algoritmo | Categoria | Complexidade média |
|---|---|---|
| Bubble Sort | Básico | O(n²) |
| Selection Sort | Básico | O(n²) |
| Insertion Sort | Básico | O(n²) |
| Merge Sort | Avançado | O(n log n) |
| Quick Sort | Avançado | O(n log n) |
| Heap Sort | Avançado | O(n log n) |

As implementações contabilizam comparações e trocas ou movimentações, conforme o critério definido para cada algoritmo.

## 3. Organização do projeto

```text
.
├── src/
│   ├── basicos/
│   │   ├── bubble.c
│   │   ├── selection.c
│   │   └── insertion.c
│   ├── avancados/
│   │   ├── merge.c
│   │   ├── quick.c
│   │   └── heap.c
│   ├── algoritmos.h
│   ├── metricas.h
│   ├── main.c
│   └── bench.c
├── tests/
│   └── test_basic.c
├── docs/
│   ├── analise.md
│   ├── resultados.csv
│   └── uso-ia.md
├── Makefile
└── README.md
```

## 4. Requisitos

Para compilar e executar o projeto, são necessários:

- GCC;
- GNU Make;
- Ambiente Linux ou compatível, como WSL.

Para executar as análises de qualidade, também são utilizadas ferramentas específicas, como gcov, gprof e Cppcheck.

## 5. Compilação e execução

Na raiz do repositório, execute:

```bash
make all
```

O comando gera o executável `sort_main`.

### Executando os algoritmos

O programa recebe o tamanho do vetor e, opcionalmente, o nome do algoritmo:

```bash
./sort_main <n> [algoritmo]
```

Exemplo para executar todos os algoritmos com um vetor de 10.000 elementos:

```bash
./sort_main 10000
```

Exemplo para executar somente o Quick Sort:

```bash
./sort_main 10000 quick
```

Algoritmos disponíveis:

- `bubble`
- `selection`
- `insertion`
- `merge`
- `quick`
- `heap`

O programa gera uma entrada aleatória reproduzível e apresenta o tempo de execução, o número de comparações e o número de trocas ou movimentações.

## 6. Testes automatizados

Para compilar e executar os testes:

```bash
make test
```

Os testes verificam diferentes situações, incluindo:

- Vetores aleatórios;
- Vetores ordenados;
- Vetores em ordem inversa;
- Elementos duplicados;
- Números negativos;
- Vetores vazios e unitários;
- Vetores pequenos e grandes.

## 7. Benchmark

O benchmark permite comparar o desempenho dos seis algoritmos em diferentes tamanhos e tipos de entrada.

Para executar:

```bash
make bench
```

Os resultados são apresentados no formato CSV, contendo:

- Algoritmo;
- Tipo de entrada;
- Tamanho do vetor;
- Tempo médio de execução;
- Número de comparações;
- Número de trocas ou movimentações.

O comando `make bench` apresenta os resultados no terminal. O arquivo `docs/resultados.csv` contém os dados utilizados na análise experimental.

## 8. Ferramentas de análise e qualidade

O projeto disponibiliza os seguintes comandos:

| Comando | Finalidade |
|---|---|
| `make coverage` | Gera dados de cobertura com gcov |
| `make profile` | Executa profiling com gprof |
| `make cppcheck` | Realiza análise estática do código |
| `make clean` | Remove executáveis e arquivos gerados |

Para executar o profiling com parâmetros específicos:

```bash
make profile N=50000 ALG=bubble
```

O parâmetro `N` define o tamanho do vetor e `ALG` seleciona o algoritmo. Se `ALG` não for informado, todos os algoritmos são executados.

## 9. Documentação complementar

Os documentos relacionados ao desenvolvimento e à análise experimental estão disponíveis no diretório `docs/`:

- `analise.md`: análise dos resultados e comparação entre os algoritmos;
- `resultados.csv`: dados coletados durante o benchmark;
- `uso-ia.md`: registro do uso de ferramentas de inteligência artificial no desenvolvimento.

Os relatórios de cobertura, profiling e análise estática serão complementados conforme a execução e validação dessas etapas.

## 10. Limpeza dos arquivos gerados

Para remover os executáveis, arquivos objeto e demais arquivos temporários:

```bash
make clean
```
