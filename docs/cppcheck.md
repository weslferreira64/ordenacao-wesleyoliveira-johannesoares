# Relatório de Análise Estática de Código

## Cppcheck — Algoritmos de Ordenação

| Identificação | Informação |
|---|---|
| Ferramenta | Cppcheck 2.13.0 |
| Padrão da linguagem | C11 |
| Projeto | Algoritmos de Ordenação |
| Diretórios analisados | src e tests |

### 1. Objetivo

Realizar uma análise estática do código-fonte do projeto, com o objetivo de identificar possíveis problemas relacionados à qualidade, ao desempenho, à portabilidade e à confiabilidade da implementação dos algoritmos de ordenação.

### 2. Configuração da análise

A análise foi realizada por meio do comando make cppcheck, definido no Makefile do projeto.

Foram habilitadas as seguintes categorias:

- *warning:* identificação de possíveis problemas e comportamentos suspeitos;
- *style:* recomendações de estilo e boas práticas de programação;
- *performance:* identificação de possíveis oportunidades de melhoria de desempenho;
- *portability:* identificação de possíveis problemas de portabilidade.

A análise utilizou o padrão C11, por meio da opção --std=c11, e contemplou os diretórios src e tests.

Também foram utilizadas as opções --inline-suppr e --suppress=missingIncludeSystem, que permitem respeitar supressões inseridas no código e desconsiderar avisos relacionados a determinadas inclusões de cabeçalhos do sistema.

O resultado da análise foi redirecionado para o arquivo docs/cppcheck_bruto.txt.

### 3. Arquivos analisados

O relatório original registra nove arquivos analisados, distribuídos entre os diretórios do projeto:

- src/avancados/heap.c;
- src/avancados/merge.c;
- src/avancados/quick.c;
- src/basicos/bubble.c;
- src/basicos/insertion.c;
- src/basicos/selection.c;
- src/bench.c;
- src/main.c;
- tests/test_basic.c.

### 4. Resultados obtidos

Conforme os resultados registrados na execução da ferramenta:

| Indicador | Resultado |
|---|---:|
| Arquivos verificados | 9 |
| Arquivos com diagnósticos | 0 |
| Diagnósticos registrados | 0 |
| Tamanho do relatório bruto | 0 bytes |

A execução não registrou diagnósticos no arquivo docs/cppcheck_bruto.txt, indicando que a ferramenta não identificou problemas nas categorias habilitadas durante a análise.

### 5. Interpretação dos resultados

A ausência de diagnósticos indica que o Cppcheck não identificou problemas nas verificações realizadas sobre os arquivos analisados.

Esse resultado representa um indicador positivo da qualidade do código-fonte. Entretanto, não garante a ausência de todos os erros possíveis, pois a análise estática possui limitações e não substitui os testes automatizados, a execução do programa e a revisão manual do código.

Além disso, os resultados devem ser interpretados considerando as opções de configuração e supressão utilizadas durante a análise.

### 6. Conclusão

A análise estática com o Cppcheck 2.13.0 foi utilizada como uma etapa complementar de verificação da qualidade do projeto. Foram configuradas as categorias de aviso, estilo, desempenho e portabilidade, utilizando o padrão C11 e abrangendo os diretórios de código-fonte e testes.

De acordo com os resultados registrados, nenhum diagnóstico foi identificado. Dessa forma, a análise contribuiu para verificar possíveis problemas no código e complementar os demais procedimentos de validação do projeto.

### 7. Evidência

O arquivo docs/cppcheck_bruto.txt foi definido no Makefile como destino da saída de erro da ferramenta e constitui a evidência bruta da análise.