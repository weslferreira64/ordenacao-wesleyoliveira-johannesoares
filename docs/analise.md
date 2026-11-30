# Análise Experimental

> Rascunho em construção. Os trechos marcados com **[PENDENTE]** dependem do benchmark (`make bench`, Etapa 6) e dos demais algoritmos.

## 1. Tabela-resumo

**[PENDENTE]** Gerar a partir de `docs/resultados.csv` (colunas: `algoritmo,tipo,n,tempo_ms,comparacoes,trocas`; 81 linhas de dados).

| Algoritmo | Tipo de entrada | n | Tempo (ms) | Comparações | Trocas/Movimentações |
|-----------|-----------------|---|------------|-------------|----------------------|
| ... | ... | ... | ... | ... | ... |

Parâmetros do benchmark: n = 1.000, 5.000, 10.000, 50.000 (todos) e 500.000 (só avançados); entradas aleatória, crescente e decrescente; 5 repetições por combinação (média dos tempos); `srand(42)`; `clock()` medindo só a ordenação; compilação com `-O2`.

## 2. Critério de contagem

- **Comparação:** conta apenas comparações entre dois valores do vetor (não conta o `i < n` dos laços).
- **Bubble Sort:** `trocas` conta cada troca de dois elementos vizinhos. Há parada antecipada quando uma passada não troca nada.
- **Selection Sort:** `trocas` conta cada troca de dois elementos, **só se `menor != i`**. **[PENDENTE: confirmar com a implementação]**
- **Insertion Sort:** `trocas` conta **movimentações**: cada deslocamento (`v[j+1] = v[j]`) vale 1; a última comparação do laço também é contada. **[PENDENTE: confirmar com a implementação]**
- **Merge Sort:** `trocas` conta **movimentações**: cada elemento copiado de volta do vetor auxiliar para `v`. A comparação é cada `v[i]` contra `v[j]`. As cópias para o auxiliar não entram na conta. No empate, copia-se o da esquerda (estável).
- **Quick Sort:** **[PENDENTE]** (pivô escolhido, esquema de partição e o que conta como troca).
- **Heap Sort:** **[PENDENTE]** (comparações: filho esquerdo × direito e maior filho × pai; troca: descida e extração da raiz).

## 3. Comparação com a teoria

**[PENDENTE]** Responder com base nos números do CSV:

- **Crescimento:** por que Bubble, Selection e Insertion crescem como O(n²) e Merge, Quick e Heap como O(n log n)? Quando n passa de 10.000 para 50.000 (5×), por quanto o tempo é multiplicado? (Referência do tutorial: perto de 25 em O(n²); entre 5 e 6 em O(n log n).)
- **Insertion Sort em entrada já ordenada:** quantas comparações faz para n elementos? (Nos testes com `{1,2,3,4,5}` deu 4 comparações e 0 movimentações; generalizar para n.)
- **Bubble e Quick entre os três tipos de entrada:** o que muda? (Bubble com parada antecipada em entrada ordenada; Quick com pivô do meio tende a ficar **mais rápido** em entrada crescente ou decrescente do que em aleatória, e isso precisa ser explicado.)
- **Selection × Bubble:** quantas trocas cada um faz e como isso aparece no tempo? (Selection faz no máximo n−1 trocas; comparações sempre n(n−1)/2. Na medição preliminar: 49.990 trocas contra 623.377.530, e 3,2 s contra 7,2 s.)

### Medições preliminares (`./sort_main 50000`, entrada aleatória, seed 42)

Execução única com `clock()`, antes do benchmark. Os tempos variam entre execuções; os números definitivos virão do `resultados.csv` (média de 5 repetições).

| Algoritmo | Tempo | Comparações | Trocas/Mov. |
|-----------|-------|-------------|-------------|
| Bubble | 7.242,8 ms | 1.249.971.919 | 623.377.530 |
| Selection | 3.187,2 ms | 1.249.975.000 | 49.990 |
| Insertion | 478,7 ms | 623.427.521 | 623.377.530 |
| Merge | 4,1 ms | 718.360 | 784.464 |
| Quick | 3,4 ms | 906.151 | 454.667 |
| Heap | **[PENDENTE]** (esqueleto vazio na hora da medição) | | |

Medição anterior do Bubble com n = 5.000: 53,6 ms, 12.489.874 comparações e 6.317.276 trocas.

Leitura:

- **Bubble:** as comparações ficam muito perto de n(n−1)/2 = 1.249.975.000 (a parada antecipada economiza pouco em entrada aleatória). As trocas (≈ n²/4) correspondem ao número de **inversões** do vetor.
- **Selection:** as comparações são **exatamente** n(n−1)/2, pois não dependem da entrada. As trocas ficam em 49.990, abaixo do máximo n−1 = 49.999.
- **Insertion:** as movimentações são **idênticas às trocas do Bubble** (623.377.530), pois ambos desfazem uma inversão por operação. As comparações são as inversões mais cerca de n−1.
- **Merge:** comparações e movimentações na ordem de n·log₂n (≈ 780 mil para n = 50.000).
- **Quick:** faz **mais** comparações que o Merge (906.151 contra 718.360) e menos movimentações (454.667 contra 784.464).

Hipóteses para o item 4 (a testar com o benchmark):

- **Básicos com a mesma complexidade O(n²) e tempos bem diferentes (7,2 s, 3,2 s, 0,48 s):** o Selection faz as mesmas comparações que o Bubble, mas cerca de 12.500 vezes menos trocas; o Insertion faz metade das comparações do Bubble. O custo por operação (escritas na memória e desvios condicionais difíceis de prever) parece pesar tanto quanto a contagem.
- **Quick mais rápido que o Merge, apesar de mais comparações:** o Quick trabalha no próprio vetor, sem alocar nem copiar um vetor auxiliar, e acessa a memória de forma mais local (cache).
- **Bubble de n = 5.000 para n = 50.000:** o tempo foi de 53,6 ms para 7.242,8 ms (cerca de 135 vezes) para um aumento de 10× em n, acima das 100 vezes esperadas em O(n²). Hipótese: efeitos de cache e de previsão de desvios que crescem com n.

## 4. Resultados que NÃO bateram com a teoria

**[PENDENTE]** Registrar cada desvio com uma hipótese. Ideias a investigar, do tutorial:

- Um algoritmo O(n log n) mais lento que outro com a mesma complexidade (constantes, cache, alocação). Ex.: Quick × Heap: comparar as comparações e as trocas de cada um no CSV.
- Razão de tempos fora do esperado (ex.: Bubble aleatório perto de 33× em vez de 25×): hipóteses sobre padrão de desvios do `if` e cache; testar uma, se possível.
- Tempo do Quick em entrada ordenada (depende do pivô).
- Por que o Insertion, sendo O(n²), perde do Merge já com n = 1.000, e mesmo assim é usado como parte de ordenações reais.

Observações anotadas durante o trabalho (preencher à medida que surgirem):

- ...

## 5. Conclusões

**[PENDENTE]** Melhor algoritmo por cenário, o que bateu e o que não bateu com a teoria, e dificuldades.
