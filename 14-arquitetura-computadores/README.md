# Arquitetura e organização de computadores | Computer architecture

Atividade avaliativa de abril de 2026, FMU. Estudo teórico e exercícios resolvidos, não implementação física.

## Conteúdo
Arquiteturas Harvard e Von Neumann, sinais de memória, expansão em largura/profundidade, decodificação de endereços, interleaving, cache, políticas de escrita e modos de endereçamento.

## Exemplo de engenharia
Expansão de quatro módulos 8K × 8 para 32K × 8: 13 bits internos (A0–A12), dois bits de seleção (A13/A14) e decodificador 2→4. Estudo de cache com 64 linhas e blocos de 16 bytes: 6 bits de índice e 4 de offset no caso de mapeamento direto; tag depende da largura de endereço.

## Assembly 8051
Exercício de soma de N bytes a partir da RAM 30h, armazenando resultado em 40h. A revisão original, com assistência de IA declarada, troca ADD A,R0 (soma o endereço) por ADD A,@R0 (soma o conteúdo apontado).

### Revisão adicional
N deve ser definido e validado; DJNZ com contador zero executa 256 vezes. Limitar o intervalo ao espaço de RAM disponível e tratar sobreposição com a saída. A soma em A é de 8 bits e pode transbordar: para resultado exato, usar acumulador de 16 bits ou especificar resultado módulo 256. Nenhuma execução nova foi realizada.

Para tempo médio de cache, distinguir 70 ns como penalidade adicional (3 + 0,08×70 = 8,6 ns) de 70 ns como tempo total de um miss (0,92×3 + 0,08×70 = 8,36 ns). O relatório utiliza a segunda expressão; o enunciado deve definir a convenção.

## English
Academic exercises in memory expansion, address decoding, cache and 8051 assembly; review notes clarify pointer dereferencing, overflow and cache timing assumptions.
