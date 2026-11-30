# Uso de Ferramentas de IA no Projeto

## Ferramentas Utilizadas
- [ ] ChatGPT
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


## Validação & Domínio
- [ ] Compilamos e rodamos todo código gerado ou sugerido
- [ ] Todos conseguem explicar o funcionamento de cada algoritmo em 2 minutos
- [ ] Não submetemos blocos inteiros sem revisão linha a linha

## Reflexão Final (3-5 linhas)
(Descreva onde a IA ajudou, onde atrapalhou, e o que a dupla aprendeu ao questionar as respostas.)