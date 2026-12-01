# Algoritmos de Ordenação em C

Projeto desenvolvido para a disciplina de **Estruturas de Dados**, da Universidade Federal do Maranhão (UFMA). O trabalho implementa e compara seis algoritmos de ordenação na linguagem C, analisando seu comportamento por meio de testes automatizados, métricas de operações e benchmark experimental.

## Integrantes

- Wesley Oliveira Ferreira
- Johanne de Jesus Bittencourt Soares

## 1. Objetivos

O objetivo do projeto é implementar e analisar algoritmos de ordenação, comparando seu desempenho em diferentes tipos e tamanhos de entrada. A análise considera o tempo de execução, a quantidade de comparações e as operações de movimentação ou troca, relacionando os resultados experimentais à complexidade teórica de cada algoritmo.

## 2. Algoritmos implementados

O projeto contempla seis algoritmos de ordenação:

### Algoritmos básicos

- **Bubble Sort:** compara elementos adjacentes e realiza trocas quando estão fora de ordem.
- **Selection Sort:** seleciona o menor elemento da parte não ordenada e o posiciona na posição correta.
- **Insertion Sort:** insere cada elemento na posição adequada dentro da parte já ordenada.

### Algoritmos avançados

- **Merge Sort:** utiliza a estratégia de divisão e conquista, dividindo o vetor em partes menores e intercalando-as ordenadamente.
- **Quick Sort:** utiliza um pivô para particionar o vetor em elementos menores e maiores.
- **Heap Sort:** utiliza uma estrutura de heap para selecionar repetidamente o maior elemento.

## 3. Estrutura do projeto

```text
ordenacao-wesleyoliveira-johannesoares/
├── README.md                  # Instruções de build, membros e links
├── Makefile                   # Construído ao longo das etapas
├── .gitignore
├── src/
│   ├── basicos/               # bubble.c, selection.c, insertion.c
│   ├── avancados/             # merge.c, quick.c, heap.c
│   ├── metricas.h             # struct Metricas
│   ├── algoritmos.h           # Protótipos das funções
│   ├── main.c                 # Ponto de entrada do programa
│   └── bench.c                # Benchmark que gera o CSV
├── tests/
│   └── test_basic.c           # Testes automatizados
└── docs/
    ├── resultados.csv         # Resultados do benchmark
    ├── analise.md             # Análise experimental e teórica
    ├── cobertura.md           # Relatório de cobertura com GCOV
    ├── gcov/
    │   ├── bubble.c.gcov
    │   ├── heap.c.gcov
    │   ├── insertion.c.gcov
    │   ├── merge.c.gcov
    │   ├── quick.c.gcov
    │   ├── resumo.txt
    │   └── selection.c.gcov
    ├── perfil_bruto.txt       # Saída bruta do GPROF
    ├── perfil.md              # Interpretação do profiling
    ├── cppcheck_bruto.txt     # Saída bruta do Cppcheck
    ├── cppcheck.md            # Análise dos resultados do Cppcheck
    └── uso-ia.md              # Registro do uso de ferramentas de IA
```
## 4. Requisitos

Para compilar e executar o projeto, são necessários:

- GCC (compilador C);
- GNU Make;
- Ambiente Linux ou compatível, como WSL.

Para executar as análises de qualidade, também são utilizadas ferramentas específicas, como GCOV, GPROF e Cppcheck.

## 5. Compilação

Para compilar o projeto, utilize:

```bash
make
```

O comando gera o executável `sort_main`.

## 6. Execução

O programa permite executar um algoritmo específico ou todos os algoritmos implementados.

Para executar todos os algoritmos:

```bash
./sort_main 1000
```

Para executar um algoritmo específico:

```bash
./sort_main 1000 quick
```

O primeiro argumento representa a quantidade de elementos do vetor. O segundo argumento, quando informado, indica o algoritmo desejado.

Algoritmos disponíveis:

- `bubble`
- `selection`
- `insertion`
- `merge`
- `quick`
- `heap`

## 7. Testes automatizados

Para compilar e executar os testes automatizados:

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

## 8. Benchmark

Para executar o benchmark:

```bash
make bench
```

O benchmark avalia os algoritmos considerando diferentes tamanhos e tipos de entrada, incluindo vetores crescentes, decrescentes e aleatórios.

Os resultados são armazenados automaticamente no arquivo:

`docs/resultados.csv`

São coletadas métricas de tempo de execução, comparações e movimentações ou trocas, permitindo a comparação experimental entre os algoritmos.

## 9. Ferramentas de análise

O projeto utiliza ferramentas complementares para avaliar a qualidade e o desempenho da implementação.

| Ferramenta | Comando | Finalidade |
|---|---|---|
| GCOV | `make coverage` | Análise da cobertura de código |
| GPROF | `make profile` | Análise do desempenho e identificação de funções com maior custo de execução |
| Cppcheck | `make cppcheck` | Análise estática do código-fonte |
| Limpeza | `make clean` | Remoção dos arquivos gerados durante a compilação e análise |

Para executar o profiling com parâmetros específicos:

```bash
make profile N=50000 ALG=bubble
```
O parâmetro `N` define o tamanho do vetor e `ALG` seleciona o algoritmo. Se `ALG` não for informado, o programa executa todos os algoritmos.

## 10. Documentação dos resultados

Os resultados e as análises complementares do projeto estão organizados no diretório `docs/`.

- **[Resultados do benchmark](docs/resultados.csv):** apresenta os dados experimentais obtidos com os algoritmos.
- **[Análise experimental](docs/analise.md):** compara os resultados obtidos com as expectativas teóricas de complexidade.
- **[Relatório de cobertura](docs/cobertura.md):** apresenta os resultados da análise de cobertura realizada com GCOV.
- **[Relatório de profiling](docs/perfil.md):** interpreta os dados de desempenho obtidos com GPROF.
- **[Relatório do Cppcheck](docs/cppcheck.md):** apresenta os apontamentos da análise estática, as correções realizadas e os itens mantidos.
- **[Uso de ferramentas de IA](docs/uso-ia.md):** documenta as interações com ferramentas de inteligência artificial e a validação das orientações utilizadas.

## 11. Considerações finais

O projeto permite observar, na prática, as diferenças de desempenho entre algoritmos de ordenação com distintas complexidades. A comparação entre os resultados experimentais e a análise teórica contribui para compreender como o tamanho e o tipo de entrada influenciam o comportamento dos algoritmos.
