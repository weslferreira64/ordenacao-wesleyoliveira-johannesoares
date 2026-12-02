## 1. Tabela-resumo

| Algoritmo | Tipo de entrada | n | Tempo (ms) | Comparações | Trocas/Movimentações |
|-----------|-----------------|---|------------|-------------|----------------------|
| bubble | aleatorio | 1000 | 2.597400 | 498720 | 253894 |
| selection | aleatorio | 1000 | 1.407400 | 499500 | 992 |
| insertion | aleatorio | 1000 | 0.188400 | 254884 | 253894 |
| merge | aleatorio | 1000 | 0.032600 | 8718 | 9976 |
| quick | aleatorio | 1000 | 0.025800 | 10242 | 5256 |
| heap | aleatorio | 1000 | 0.040400 | 16870 | 9066 |
| bubble | aleatorio | 5000 | 63.256400 | 12494944 | 6301805 |
| selection | aleatorio | 5000 | 35.147200 | 12497500 | 4995 |
| insertion | aleatorio | 5000 | 4.497800 | 6306800 | 6301805 |
| merge | aleatorio | 5000 | 0.294800 | 55195 | 61808 |
| quick | aleatorio | 5000 | 0.276200 | 77424 | 37299 |
| heap | aleatorio | 5000 | 0.351600 | 107549 | 56987 |
| bubble | aleatorio | 10000 | 246.633400 | 49981797 | 25248651 |
| selection | aleatorio | 10000 | 143.031000 | 49995000 | 9989 |
| insertion | aleatorio | 10000 | 18.515200 | 25258643 | 25248651 |
| merge | aleatorio | 10000 | 0.711600 | 120480 | 133616 |
| quick | aleatorio | 10000 | 0.620400 | 155601 | 79378 |
| heap | aleatorio | 10000 | 0.785400 | 235279 | 124039 |
| bubble | aleatorio | 50000 | 6113.758000 | 1249973569 | 624712647 |
| selection | aleatorio | 50000 | 3542.482000 | 1249975000 | 49990 |
| insertion | aleatorio | 50000 | 471.216200 | 624762634 | 624712647 |
| merge | aleatorio | 50000 | 4.215800 | 718183 | 784464 |
| quick | aleatorio | 50000 | 3.633400 | 975512 | 516989 |
| heap | aleatorio | 50000 | 4.784600 | 1409741 | 737262 |
| merge | aleatorio | 500000 | 51.332800 | 8836892 | 9475712 |
| quick | aleatorio | 500000 | 44.204000 | 12110466 | 5968306 |
| heap | aleatorio | 500000 | 62.322000 | 17397786 | 9024838 |
| bubble | crescente | 1000 | 0.002400 | 999 | 0 |
| selection | crescente | 1000 | 1.375600 | 499500 | 0 |
| insertion | crescente | 1000 | 0.002200 | 999 | 0 |
| merge | crescente | 1000 | 0.017400 | 5044 | 9976 |
| quick | crescente | 1000 | 0.011200 | 7987 | 1022 |
| heap | crescente | 1000 | 0.032000 | 17583 | 9708 |
| bubble | crescente | 5000 | 0.006000 | 4999 | 0 |
| selection | crescente | 5000 | 35.118200 | 12497500 | 0 |
| insertion | crescente | 5000 | 0.007000 | 4999 | 0 |
| merge | crescente | 5000 | 0.092800 | 32004 | 61808 |
| quick | crescente | 5000 | 0.064000 | 51822 | 5904 |
| heap | crescente | 5000 | 0.255000 | 112126 | 60932 |
| bubble | crescente | 10000 | 0.011800 | 9999 | 0 |
| selection | crescente | 10000 | 140.953400 | 49995000 | 0 |
| insertion | crescente | 10000 | 0.023000 | 9999 | 0 |
| merge | crescente | 10000 | 0.357400 | 69008 | 133616 |
| quick | crescente | 10000 | 0.220600 | 113631 | 11808 |
| heap | crescente | 10000 | 0.729600 | 244460 | 131956 |
| bubble | crescente | 50000 | 0.101600 | 49999 | 0 |
| selection | crescente | 50000 | 3542.398800 | 1249975000 | 0 |
| insertion | crescente | 50000 | 0.059400 | 49999 | 0 |
| merge | crescente | 50000 | 1.120000 | 401952 | 784464 |
| quick | crescente | 50000 | 0.751800 | 684481 | 65534 |
| heap | crescente | 50000 | 2.933600 | 1455438 | 773304 |
| merge | crescente | 500000 | 13.407200 | 4783216 | 9475712 |
| quick | crescente | 500000 | 9.080800 | 8475732 | 524286 |
| heap | crescente | 500000 | 32.824400 | 17837785 | 9355700 |
| bubble | decrescente | 1000 | 4.583000 | 499500 | 499500 |
| selection | decrescente | 1000 | 1.376200 | 499500 | 500 |
| insertion | decrescente | 1000 | 0.360600 | 499500 | 499500 |
| merge | decrescente | 1000 | 0.016200 | 4932 | 9976 |
| quick | decrescente | 1000 | 0.014200 | 8406 | 4724 |
| heap | decrescente | 1000 | 0.029800 | 15965 | 8316 |
| bubble | decrescente | 5000 | 115.292800 | 12497500 | 12497500 |
| selection | decrescente | 5000 | 35.131200 | 12497500 | 2500 |
| insertion | decrescente | 5000 | 8.918600 | 12497500 | 12497500 |
| merge | decrescente | 5000 | 0.083200 | 29804 | 61808 |
| quick | decrescente | 5000 | 0.069400 | 53682 | 29266 |
| heap | decrescente | 5000 | 0.266800 | 103227 | 53436 |
| bubble | decrescente | 10000 | 460.627200 | 49995000 | 49995000 |
| selection | decrescente | 10000 | 140.704800 | 49995000 | 5000 |
| insertion | decrescente | 10000 | 36.440400 | 49995000 | 49995000 |
| merge | decrescente | 10000 | 0.175400 | 64608 | 133616 |
| quick | decrescente | 10000 | 0.143800 | 117534 | 63490 |
| heap | decrescente | 10000 | 0.578600 | 226682 | 116696 |
| bubble | decrescente | 50000 | 11556.829000 | 1249975000 | 1249975000 |
| selection | decrescente | 50000 | 3541.227600 | 1249975000 | 25000 |
| insertion | decrescente | 50000 | 953.629800 | 1249975000 | 1249975000 |
| merge | decrescente | 50000 | 1.776000 | 382512 | 784464 |
| quick | decrescente | 50000 | 0.848200 | 706118 | 373106 |
| heap | decrescente | 50000 | 3.075200 | 1366047 | 698892 |
| merge | decrescente | 500000 | 11.694000 | 4692496 | 9475712 |
| quick | decrescente | 500000 | 9.627800 | 8699870 | 4585604 |
| heap | decrescente | 500000 | 32.915400 | 16977997 | 8668450 |


Parâmetros do benchmark: n = 1.000, 5.000, 10.000 e 50.000 (todos os algoritmos) e 500.000 (somente os avançados); entradas aleatória, crescente e decrescente; 5 repetições por combinação (média dos tempos); `srand(42)`; `clock()` medindo somente a ordenação; compilação com `-O2`. Para cada combinação de tipo e tamanho, todos os algoritmos recebem a mesma entrada original, sendo restaurada uma cópia antes de cada repetição.

## 2. Critério de contagem

- **Comparação:** conta apenas comparações entre dois valores do vetor (não conta o `i < n` dos laços).
- **Bubble Sort:** `trocas` conta cada troca de dois elementos vizinhos. Há parada antecipada quando uma passada não troca nada.
- **Selection Sort:** `trocas` conta cada troca de dois elementos, **só se `menor != i`**.
- **Insertion Sort:** `trocas` conta **movimentações**: cada deslocamento (`v[j+1] = v[j]`) vale 1; a última comparação do laço também é contada. 
- **Merge Sort:** `trocas` conta **movimentações**: cada elemento copiado de volta do vetor auxiliar para `v`. A comparação é cada `v[i]` contra `v[j]`. As cópias para o auxiliar não entram na conta. No empate, copia-se o da esquerda (estável).
- **Quick Sort:** utiliza como pivô o elemento da posição central do intervalo, que é levado ao final para realizar a partição pelo esquema de Lomuto. As comparações contabilizadas são aquelas entre cada elemento e o pivô. As trocas contabilizadas envolvem elementos em posições diferentes, incluindo o deslocamento inicial do pivô para o final do intervalo e seu posicionamento definitivo após a partição. Trocas de uma posição consigo mesma não são contabilizadas.
- **Heap Sort:** as comparações contabilizadas incluem a comparação entre os filhos esquerdo e direito, quando ambos existem, e a comparação entre o maior filho e o pai durante o peneiramento. As trocas incluem tanto as realizadas durante o peneiramento quanto as extrações da raiz para o final do vetor.

## 3. Comparação com a teoria

### Crescimento dos algoritmos

Para analisar o crescimento, foram comparados os resultados obtidos com entradas de 10.000 e 50.000 elementos, representando um aumento de cinco vezes no tamanho da entrada.

Nos algoritmos de complexidade O(n²), espera-se que a quantidade de operações cresça aproximadamente 25 vezes. Os resultados confirmaram essa expectativa. O Selection Sort apresentou crescimento próximo de 25 vezes nas três entradas. O Bubble Sort também apresentou comportamento semelhante, especialmente na entrada decrescente. O Insertion Sort apresentou crescimento próximo de 25 vezes nas entradas aleatória e decrescente.

Nos algoritmos de complexidade O(n log n), espera-se que o crescimento das operações seja próximo de seis vezes para esse aumento no tamanho da entrada. O Merge Sort apresentou fatores próximos de seis vezes nas três entradas. O Quick Sort apresentou crescimento de aproximadamente seis vezes nas comparações, assim como o Heap Sort.

Os tempos de execução também foram analisados, mas apresentaram algumas variações em relação às proporções teóricas, especialmente nos algoritmos avançados. Isso ocorre porque medições de tempo podem sofrer influência de fatores do ambiente de execução. Por esse motivo, a quantidade de comparações e movimentações também foi considerada na avaliação do crescimento.

### Insertion Sort em entrada já ordenada

O Insertion Sort apresentou melhor desempenho quando os elementos já estavam em ordem crescente. Nessa situação, realiza exatamente n - 1 comparações e nenhuma movimentação de elementos, pois não precisa deslocar valores.

Assim, para uma entrada com cinco elementos, são realizadas quatro comparações. Esse comportamento caracteriza seu melhor caso, cuja complexidade é O(n).

### Comportamento do Bubble Sort e do Quick Sort

O Bubble Sort utiliza uma parada antecipada quando uma passagem completa não realiza trocas. Por isso, em entradas crescentes, realiza apenas n - 1 comparações e nenhuma troca. A quantidade de comparações apresentou crescimento linear, confirmando o melhor caso teórico do algoritmo. Os tempos medidos também foram baixos, embora não tenham apresentado uma proporção exatamente linear, possivelmente devido às limitações das medições em intervalos tão pequenos.

Nas entradas aleatórias e decrescentes, o Bubble Sort apresentou comportamento quadrático. Na entrada aleatória, por exemplo, as comparações cresceram aproximadamente 25 vezes entre 10.000 e 50.000 elementos, acompanhando o esperado para O(n²).

O Quick Sort utiliza como pivô o elemento localizado na posição central do intervalo, mas isso não significa que ele seja necessariamente a mediana dos valores. Nos experimentos, as comparações cresceram aproximadamente seis vezes entre 10.000 e 50.000 elementos nas três entradas analisadas, comportamento compatível com O(n log n) nesses testes. A escolha do pivô influencia o particionamento, mas não garante divisões equilibradas em todas as situações. Seu pior caso continua sendo O(n²).

### Selection Sort em comparação com Bubble Sort

Os dois algoritmos apresentaram quantidades de comparações próximas de n(n - 1)/2 nas entradas aleatórias. A principal diferença esteve nas trocas: o Selection Sort realiza no máximo n - 1 trocas, enquanto o Bubble Sort pode realizar uma quantidade muito maior, relacionada às inversões da sequência.

Com 50.000 elementos aleatórios, o Selection Sort realizou 49.990 trocas, enquanto o Bubble Sort realizou 624.712.647 trocas. Nos tempos medidos, o Selection Sort levou 3.542,482 ms, enquanto o Bubble Sort levou 6.113,758 ms.

Isso ajuda a explicar por que, mesmo apresentando quantidades semelhantes de comparações, o Selection Sort foi mais rápido nesse experimento. A quantidade de movimentações também influencia o custo da ordenação.

## 4. Resultados que NÃO bateram exatamente com a teoria

Embora as quantidades de operações tenham apresentado comportamento compatível com as complexidades teóricas, algumas diferenças foram observadas nos tempos medidos.

### Variações nos tempos dos algoritmos quadráticos

O Selection Sort apresentou crescimento de tempo próximo das 25 vezes esperadas para um aumento de cinco vezes no tamanho da entrada, nas três situações analisadas. O Bubble Sort também apresentou esse comportamento nas entradas aleatórias e decrescentes. Já nas entradas crescentes, seu tempo apresentou crescimento menor, coerente com o melhor caso linear do algoritmo.

O Insertion Sort apresentou crescimento de aproximadamente 25,45 vezes na entrada aleatória e 26,17 vezes na entrada decrescente. Na entrada crescente, seu melhor caso é linear, mas os tempos medidos foram muito pequenos, fazendo com que as variações de medição tivessem maior influência sobre a proporção observada.

### Variações nos tempos dos algoritmos avançados

Apesar de Merge Sort, Quick Sort e Heap Sort apresentarem crescimento das operações compatível com O(n log n), os fatores calculados a partir dos tempos não foram uniformes.

No Merge Sort, por exemplo, o crescimento do tempo variou entre as entradas. O mesmo ocorreu com o Quick Sort e o Heap Sort, especialmente quando os tempos absolutos eram pequenos.

Essas diferenças demonstram que a proporção dos tempos medidos não depende exclusivamente da quantidade de operações contabilizadas. Características da implementação, acesso à memória, alocação de recursos e variações do ambiente de execução também podem influenciar os resultados.

### Diferenças de desempenho entre algoritmos O(n log n)

Mesmo apresentando a mesma complexidade assintótica, Merge Sort, Quick Sort e Heap Sort tiveram tempos diferentes. Nos testes com 500.000 elementos, o Quick Sort foi o mais rápido nos três tipos de entrada, enquanto o Heap Sort apresentou os maiores tempos.

Uma possível explicação está nas diferenças de implementação e nos custos envolvidos em cada algoritmo. O Quick Sort realiza a ordenação diretamente no vetor, sem precisar de um vetor auxiliar para armazenar os elementos durante a partição. O Merge Sort utiliza memória auxiliar para a intercalação, enquanto o Heap Sort realiza operações de acesso e reorganização da estrutura de heap.

Essas características podem influenciar o desempenho prático, mesmo quando os algoritmos possuem a mesma ordem de complexidade. Assim, a complexidade assintótica não determina, isoladamente, qual algoritmo será mais rápido em uma situação específica.

## 5. Conclusões

A realização dos experimentos permitiu comparar o desempenho dos seis algoritmos de ordenação implementados, considerando diferentes tamanhos e tipos de entrada.

De modo geral, os resultados foram compatíveis com as expectativas teóricas. Os algoritmos Bubble Sort, Selection Sort e Insertion Sort apresentaram comportamento quadrático nos cenários em que precisaram realizar maior quantidade de operações. Entretanto, o Bubble Sort e o Insertion Sort demonstraram desempenho significativamente melhor em entradas já ordenadas, apresentando comportamento linear nessa situação. Entre os algoritmos avançados, Merge Sort, Quick Sort e Heap Sort apresentaram crescimento das operações compatível com a complexidade O(n log n).

Considerando os resultados obtidos com 500.000 elementos, o Quick Sort apresentou o menor tempo de execução entre os algoritmos avançados nos três tipos de entrada. Já o Heap Sort apresentou os maiores tempos nesse cenário. O Insertion Sort também se destacou em entradas crescentes, nas quais não precisou realizar movimentações, demonstrando a influência da organização inicial dos dados no desempenho dos algoritmos.

Algumas diferenças entre os tempos medidos e o crescimento teórico foram observadas, principalmente nos algoritmos avançados. Essas diferenças podem estar relacionadas a fatores do ambiente de execução e às limitações das medições, não representando necessariamente uma contradição da complexidade teórica.

Durante o desenvolvimento, algumas dificuldades envolveram a implementação da contagem de comparações e movimentações, a padronização das métricas entre os algoritmos e a realização dos experimentos com entradas de tamanhos diferentes. A utilização de um benchmark automatizado, com entradas padronizadas para todos os algoritmos, e de arquivos CSV contribuiu para organizar os resultados e facilitar a comparação entre os algoritmos.

Conclui-se que a escolha de um algoritmo de ordenação deve considerar não apenas sua complexidade teórica, mas também o tamanho da entrada, sua organização inicial, o consumo de memória e as características da implementação.