# Relatório de Análise de Desempenho
## Profiling de Algoritmos de Ordenação — GNU Gprof

| Identificação | Informação |
|---|---|
| Projeto | Algoritmos de Ordenação |
| Ferramenta | GNU gprof 2.42 |
| Compilador | GCC 13.3.0 |
| Entrada analisada | 10.000 elementos |
---

## 1. Objetivo

Analisar o desempenho dos algoritmos de ordenação por meio da ferramenta GNU gprof, identificando as funções com maior consumo de tempo e observando o comportamento das chamadas internas.

## 2. Ambiente e configuração

| Parâmetro | Configuração |
|---|---|
| Compilador | GCC 13.3.0 |
| Ferramenta de profiling | GNU gprof 2.42 |
| Flags | `-pg -g -O0` |
| Tamanho da entrada | `N = 10000` |
| Geração dos dados | `srand(42)` |
| Algoritmos analisados | 6 |

Todos os algoritmos foram executados sobre cópias do mesmo vetor original, garantindo condições equivalentes de entrada.

**Comando utilizado:**

```bash
make profile N=10000
```

O relatório original gerado pela ferramenta está disponível em `docs/perfil_bruto.txt`.

## 3. Resultados de execução

A tabela apresenta os tempos medidos pelo próprio programa durante a ordenação.

| Algoritmo | Tempo (ms) |
|---|---:|
| Bubble Sort | 181,135 |
| Selection Sort | 94,931 |
| Insertion Sort | 83,219 |
| Merge Sort | 2,000 |
| Quick Sort | 2,005 |
| Heap Sort | 1,001 |

*Observação: os tempos medem somente a execução da ordenação, sem incluir a geração e a cópia do vetor.*

## 4. Análise do Flat Profile

O Flat Profile identificou a distribuição do tempo amostrado entre as funções.

| Função | Tempo próprio | Participação |
|---|---:|---:|
| `bubbleSort` | 0,18 s | 50% |
| `insertionSort` | 0,09 s | 25% |
| `selectionSort` | 0,09 s | 25% |
| **Total amostrado** | **0,36 s** | **100%** |

As três funções concentraram todo o tempo amostrado nesta execução.

Merge Sort, Quick Sort e Heap Sort apresentaram 0,00 s de tempo amostrado. Isso não significa ausência de processamento, mas indica que o tempo consumido foi pequeno diante da resolução de amostragem do profiler.

## 5. Análise do Call Graph

O grafo de chamadas confirmou que a função `main` executou cada algoritmo uma vez.

As principais chamadas internas identificadas foram:

| Função | Chamadas | Algoritmo associado |
|---|---:|---|
| `peneirar` | 14.999 | Heap Sort |
| `intercala` | 9.999 | Merge Sort |
| `particiona` | 6.659 | Quick Sort |
| `troca` | 86.919 | Quick Sort |
| `ordena` | 19.998 recursivas | Merge Sort |
| `ordena` | 13.318 recursivas | Quick Sort |

Apesar da quantidade de chamadas, essas funções não receberam tempo amostrado mensurável nesta execução.

## 6. Interpretação dos resultados

O Bubble Sort apresentou o maior tempo de execução, seguido pelo Selection Sort e pelo Insertion Sort.

Os algoritmos avançados apresentaram tempos consideravelmente menores para a entrada de 10.000 elementos.

É importante considerar que o Gprof utiliza amostragem. Nesta execução, o tempo total amostrado foi de aproximadamente 0,36 segundo, com cada amostra representando 0,01 segundo. Por isso, os percentuais e tempos do Flat Profile são aproximados.

Os tempos medidos pelo programa e os dados do Gprof devem ser interpretados em conjunto, pois representam medições realizadas por mecanismos diferentes.

## 7. Conclusão

A análise de profiling identificou o Bubble Sort como o algoritmo de maior consumo de tempo nesta execução. O Insertion Sort e o Selection Sort também apresentaram participação significativa no tempo amostrado.

Os resultados demonstram a diferença de desempenho observada entre os algoritmos básicos e avançados para a entrada utilizada.

Para aprofundar a análise dos algoritmos avançados, recomenda-se realizar novas execuções com entradas maiores ou perfis individuais, permitindo maior tempo de amostragem.

---

**Arquivo de evidência:** `docs/perfil_bruto.txt`
**Ferramenta de análise:** GNU gprof