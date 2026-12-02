# Uso de Ferramentas de IA no Projeto

## Ferramentas Utilizadas
- [x] ChatGPT
- [ ] GitHub Copilot
- [x] Claude
- [x] Gemini
- [ ] Outra: _______________

## Como Usamos (exemplos reais)
| Prompt / Solicitação | O que a IA gerou | O que adaptamos/validamos |
|----------------------|------------------|---------------------------|
| "Não conseguimos instalar o WSL (erro 0x80370114) e só temos um PC Windows com pouca memória. O que fazer?" | Sugeriu habilitar recursos do Windows (DISM, bcdedit), conferir a virtualização na BIOS e tentar o WSL 1; por fim, usar o GitHub Codespaces | Nenhuma correção do WSL funcionou (o WSL 1 também não era compatível com a máquina). Adotamos o Codespaces após autorização do professor
| "Conferir tests/test_basic.c contra o tutorial do professor" | Apontou que a assinatura de testaMetricas diferia da do tutorial e que faltavam os casos da seção 4.4 (n=2, iguais, vetores grandes) | Alinhamos a assinatura, acrescentamos testaGrandes e os casos, e rodamos make test até todos darem PASSOU
| "Conferir bubble.c e main.c contra o tutorial" | Confirmou que a lógica e a contagem de métricas batem com a seção 2.2 e com a 1.7 | Simulamos {5,1,4,2,8} à mão (9 comparações, 4 trocas) e rodamos ./sort_main 5000 bubble |
| "Erro missing separator no make" | Identificou que as linhas de comando do Makefile estavam com espaços no lugar de TAB | Trocamos a indentação por TAB e rodamos make test de novo|
| Implementar o Merge Sort (seção 4.1) | A função intercala; mergeSort e ordena seguem o pseudocódigo do professor, traduzido para C com ajuda da IA | Compilamos sem warnings, testamos com make test, conferimos as métricas com n=10 (24 comparações, 34 movimentações) e n=50000, e pedimos a explicação linha a linha da intercala |
| "Analise o esqueleto de `bench.c` e nos oriente sobre como implementar os itens pendentes, sem fugir da estrutura proposta." | Explicações sobre a organização do benchmark e o preenchimento das partes indicadas como TODO. | Mantivemos a estrutura original do roteiro, preenchendo apenas os pontos pendentes. |
| "Como devemos cadastrar os seis algoritmos de ordenação no benchmark?" | Orientação sobre o uso de ponteiros para funções (`SortFn`) e da estrutura `Algoritmo`, com nome, função e indicação de algoritmo avançado. | Utilizamos a estrutura para cadastrar Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, Quick Sort e Heap Sort. |
| "Como gerar vetores aleatórios, crescentes e decrescentes para os testes?" | Explicação sobre a função `geraEntrada()` e as diferentes formas de preencher os vetores. | Implementamos a geração dos três tipos de entrada e verificamos se cada tipo correspondia ao solicitado. |
| "Como organizar os testes para executar os algoritmos com diferentes tamanhos de entrada?" | Orientação sobre a utilização de laços de repetição para percorrer algoritmos, tipos de entrada e tamanhos de vetores. | Utilizamos os tamanhos definidos no roteiro e configuramos a execução dos algoritmos básicos e avançados conforme suas restrições. |
| "Como executar cada ordenação cinco vezes e calcular o tempo médio?" | Explicação sobre copiar o vetor original, zerar as métricas, utilizar `clock()` e calcular a média dos tempos. | Implementamos cinco repetições, mantendo a cópia do vetor fora da medição do tempo de ordenação. |
| "Como registrar as comparações, trocas e o tempo de execução no resultado do benchmark?" | Orientação sobre o uso da estrutura `Metricas` e a impressão dos resultados em formato CSV. | Utilizamos as métricas coletadas durante uma execução e imprimimos os resultados com os campos definidos no cabeçalho. |
| "Explique passo a passo o funcionamento e a implementação do Heap Sort." | Explicação sobre max-heap, operação de peneiramento (`heapify`), funcionamento do Heap Sort e contagem de comparações e trocas, acompanhada de exemplos de código. | Analisamos os exemplos e identificamos erros de digitação durante a implementação, como índices incorretos. Corrigimos os problemas, executamos `make clean` e `make test` e verificamos que os 13 testes do Heap Sort passaram. |
| "Como resolver o conflito de merge no arquivo `test_basic.c`?" | Explicação sobre as marcações de conflito do Git e orientação para analisar e preservar as alterações necessárias de cada parte. | Analisamos o conflito, mantivemos as alterações referentes ao Heap Sort, Merge Sort e Quick Sort e executamos `make test`, sem falhas nos testes antes do push. |
| "Como gerar automaticamente a tabela-resumo a partir de `docs/resultados.csv`?" | Orientação para utilizar um script em Python para ler os resultados do benchmark e preencher a tabela da análise experimental. | Executamos o script, conferimos os 81 registros gerados e verificamos se os dados correspondiam ao CSV. |
| "Como comparar os resultados do benchmark com a complexidade teórica dos algoritmos?" | Orientação para calcular os fatores de crescimento entre entradas de 10.000 e 50.000 elementos e comparar os resultados com O(n²) e O(n log n). | Conferimos os fatores calculados e utilizamos os dados de tempo, comparações e movimentações para elaborar a análise. |
| "Como explicar os resultados que não acompanharam exatamente o crescimento esperado?" | A IA ajudou a identificar desvios, como o crescimento de 33,32 vezes do Bubble Sort aleatório e de 3,70 vezes do Quick Sort decrescente, apresentando possíveis hipóteses. | Analisamos os dados do CSV e evitamos tratar hipóteses sobre o ambiente de execução como causas comprovadas. |
| "Como organizar os commits das alterações realizadas no Git?" | Explicação sobre a separação de alterações em commits menores, de acordo com suas finalidades. | Realizamos três commits separados, organizando as alterações do .gitignore, a inclusão dos resultados do benchmark e a finalização da análise experimental. |
| "Analisar a implementação do benchmark e verificar se os seis algoritmos de ordenação estavam utilizando as mesmas condições de entrada, garantindo uma comparação experimental justa." | Identificou a necessidade de gerar um vetor original para cada combinação de tipo e tamanho de entrada, utilizando cópias desse vetor para executar os diferentes algoritmos e suas repetições. | Reorganizamos a estrutura dos laços em `src/bench.c`, garantindo que todos os algoritmos recebessem os mesmos dados de entrada. Após a alteração, realizamos a compilação e a execução do benchmark para verificar seu funcionamento. |
| "Orientar a conferência dos resultados produzidos pelo benchmark, verificando a organização do arquivo CSV, a quantidade de registros e a consistência dos dados gerados." | Sugeriu procedimentos para verificar a estrutura do arquivo, a quantidade de linhas, o número de colunas e a correspondência entre os dados experimentais e a documentação. | Executamos comandos de verificação no terminal e conferimos o arquivo `docs/resultados.csv`, que apresentou 82 linhas, incluindo o cabeçalho, e seis colunas por registro. |

## Validação & Domínio
- [x] Compilamos e rodamos todo código gerado ou sugerido
- [x] Todos conseguem explicar o funcionamento de cada algoritmo em 2 minutos
- [x] Não submetemos blocos inteiros sem revisão linha a linha

## Reflexão Final (3-5 linhas)
## Reflexão Final

A IA ajudou na implementação dos algoritmos, na correção de erros e na realização das análises do projeto. Algumas sugestões precisaram ser adaptadas, pois nem todas funcionaram no ambiente utilizado ou seguiram exatamente o roteiro do professor. Aprendemos a questionar as respostas, comparar com o material da disciplina e validar as alterações por meio de testes. Concluímos que a IA é uma ferramenta de apoio, mas a compreensão e a responsabilidade pelo código são da dupla.