# Decodificador BCD para display de 7 segmentos | 8051 Assembly Debugging

APS de Arquitetura e Organização de Computadores — FMU, junho de 2026.

## Objetivo e participação
Analisar um programa Assembly fornecido na disciplina, identificar falhas, corrigir instruções e observar registradores, memória e periféricos no EdSim51. O relatório original registra assistência de IA para revisar comentários. O código-base foi fornecido pelo professor e não é apresentado como criação integral do estudante.

## Evidências recuperadas
Capturas originais mostram o erro de montagem em MOV A,@DPTR, tentativas com MOVC, SWAP e ANL, rotinas de atraso e seleção de dígitos. Quadros de execução mostram PC 0070h/0072h, R2=05h, P1=6Dh, R3=01h/00h e alterações em P2. Clock configurado em 12 MHz. As imagens sustentam montagem e depuração parcial; não demonstram todos os dígitos corretos nem multiplexação funcional completa. Capturas ainda não carregadas no repositório.

## Revisão técnica

| Ponto | Diagnóstico revisado |
|---|---|
| Acesso à memória | MOV A,@DPTR é inválido no 8051. MOVC A,@A+DPTR lê memória de programa; para RAM interna, usar MOV direto ou @R0/@R1, conforme a declaração. MOVX acessa memória externa de dados. Confirmar onde LOC_BCD0/1 residem antes de escolher a instrução. |
| Seleção de dígitos | As capturas identificam P2.0/P2.1 como chaves/ADC e P3.3/P3.4 como seleção do display. P0.7 habilita o decodificador em nível alto. A alteração em P2 não comprova troca de dígitos. |
| Atraso | DJNZ decrementa módulo 256: 00h gera 256 iterações; FFh gera 255. No 8051 clássico a 12 MHz, o laço isolado leva 512 µs ou 510 µs, respectivamente. Trocar zero por FFh não resolve atraso praticamente nulo; há também uma captura com literal 00hh, que deve ser corrigido se presente no fonte. |
| BCD e tabela | SWAP seguido de ANL A,#0Fh extrai o nibble alto; ANL sozinho extrai o baixo. Validar 0–9 antes de indexar tabela de dez entradas. Os bytes 4Bh e 5Eh vistos em RAM têm nibbles baixos inválidos para BCD; não se confirma pelas capturas se são os valores efetivamente usados. P1=6Dh corresponde a 5 em uma tabela ativa em alto com bits a–g; conferir polaridade real, ponto decimal e mapeamento. |

## Plano de homologação
1. Recuperar o fonte ASM completo e declarar explicitamente os espaços de memória.
2. Verificar a tabela de segmentos com 0 a 9 e entradas inválidas A–F.
3. Desabilitar o display durante atualização de segmentos e seleção; usar P3.3/P3.4 e P0.7 conforme o mapeamento confirmado, mantendo o AND gate do teclado desabilitado.
4. Validar dois dígitos distintos e registrar capturas com os seletores corretos. Medir tempo de refresh e verificar ghosting.
5. Distinguir simulação de ensaio físico. A revisão atual não foi executada no EdSim51.

## Referências
- [Guia oficial EdSim51](https://edsim51.com/users-guide-2/)
- [Manual MCS-51 da Intel](https://cos.colorado.edu/Documents/DCE/BOOT/8051_Manual.pdf)
- Relatório acadêmico e capturas fornecidos pelo estudante, junho de 2026.

## English
Academic debugging exercise using 8051 Assembly and EdSim51. Original evidence shows assembler errors and single-step execution. Review identifies memory-space, display-pin mapping, BCD validation and delay-loop issues. Full source and end-to-end simulation validation remain pending.
