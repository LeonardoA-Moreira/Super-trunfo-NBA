# 🏀 Super Trunfo NBA em C

![C](https://img.shields.io/badge/Linguagem-C11-A8B9CC?style=flat-square&logo=c&logoColor=black)
![GCC](https://img.shields.io/badge/Compilador-GCC-00599C?style=flat-square)
![Terminal](https://img.shields.io/badge/Interface-Terminal-252525?style=flat-square)
![Status](https://img.shields.io/badge/Status-Em_desenvolvimento-E6A700?style=flat-square)

**Basquete, estratégia e fundamentos de programação em um jogo para dois jogadores.**

Versão de Super Trunfo executada no terminal, desenvolvida em C e inspirada em atletas da NBA. Cada participante recebe uma carta e, alternadamente, escolhe um atributo para disputar a rodada. O projeto reúne modelagem de dados com `struct`, arrays, sorteio de cartas e controle de partidas.

**40 cartas · 2 jogadores locais · 5 rodadas por partida**

> Protótipo de portfólio em evolução. A versão atual compara pontos e rebotes; os demais atributos já estão cadastrados e exibidos, com a lógica de comparação prevista nas próximas melhorias.

[Explorar o código-fonte](main.c)

## O desafio

Transformar as regras de um jogo de cartas em um programa interativo: representar os atletas, sortear cartas, alternar a vez de jogar, comparar atributos e acompanhar a pontuação. A implementação permite observar como estruturas básicas de C se combinam para construir um fluxo completo de interação no terminal.

## Funcionalidades implementadas

- Menu principal com explicações, início de partida e encerramento.
- Identificação dos dois participantes por nome, incluindo espaços.
- Baralho com 40 atletas, como Michael Jordan, LeBron James, Stephen Curry e Kobe Bryant.
- Sorteio de uma carta para cada participante a cada rodada.
- Exibição do nome do atleta e de seus seis atributos.
- Alternância entre os jogadores na escolha do atributo.
- Comparação de **pontos por jogo (PPG)** e **rebotes por jogo (RPG)**.
- Atribuição de um ponto ao vencedor da rodada e exibição do placar ao final das cinco rodadas.

Os valores das cartas são fixos no código e utilizados na mecânica do jogo. Não há consulta a uma API nem atualização automática das estatísticas.

## Atributos das cartas

| Opção | Atributo | Critério de vitória | Estado da comparação |
| --- | --- | --- | --- |
| `1` | PPG — pontos por jogo | Maior valor | Implementada |
| `2` | RPG — rebotes por jogo | Maior valor | Implementada |
| `3` | APG — assistências por jogo | Maior valor | Planejada |
| `4` | C3C — cestas de três convertidas por jogo | Maior valor | Planejada |
| `5` | TOV — turnovers por jogo | Menor valor | Planejada |
| `6` | Anéis de campeão | Maior valor | Planejada |

As seis opções aparecem no menu. **Nesta versão, utilize `1` ou `2` durante a partida:** as opções de `3` a `6` ainda não executam comparação nem atribuem pontos.

## Como jogar

1. Inicie o programa e escolha `2` no menu principal.
2. Informe os nomes dos dois participantes.
3. Consulte as cartas exibidas no terminal.
4. Escolha `1` para comparar PPG ou `2` para comparar RPG.
5. Repita a escolha ao longo das cinco rodadas e confira o placar final.
6. Digite `0` no menu principal para encerrar.

O **jogador 1** escolhe o atributo nas rodadas **1, 3 e 5**; o **jogador 2**, nas rodadas **2 e 4**. Para PPG e RPG, vence o maior valor. Se os valores forem iguais, ninguém pontua naquela rodada.

As cartas dos dois participantes ficam visíveis. Como os sorteios são independentes, a mesma carta pode aparecer para ambos ou voltar em rodadas seguintes.

Para começar outra partida com o placar zerado, encerre e abra novamente o programa. O reinício automático da pontuação está entre as melhorias previstas.

## Como compilar e executar

### Pré-requisitos

- Compilador compatível com **C11**, como GCC.
- Compilador disponível no `PATH` do terminal.
- Arquivo `main.c` na pasta de trabalho.

O projeto utiliza apenas bibliotecas padrão de C, sem dependências externas.

### Windows — PowerShell

Abra o terminal na pasta do projeto e execute:

```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o supertrunfo.exe
.\supertrunfo.exe
```

### Linux / macOS

Com um compilador disponível pelo comando `gcc`:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o supertrunfo
./supertrunfo
```

Execute o programa após a compilação terminar sem erros. No VS Code, esses mesmos comandos podem ser utilizados no terminal integrado.

### Depuração com GDB no Windows

Se o GDB estiver instalado, compile com informações de depuração:

```powershell
gcc -std=c11 -Wall -Wextra -g -O0 main.c -o supertrunfo.exe
gdb -q .\supertrunfo.exe
```

No prompt `(gdb)`, execute uma linha de cada vez:

```text
break main
run
```

Use `next` para avançar uma linha, `print PP1` ou `print PP2` para consultar o placar após sua inicialização, `continue` para retomar a execução e `quit` para sair.

## Exemplo da interface

```text
================ SUPER TRUNFO NBA ================
[1] Explicações do jogo
[2] Partida Player x Player
[0] Sair
Escolha uma opção:
```

Durante a partida, o terminal apresenta os dados das duas cartas, indica quem escolhe o atributo e informa o resultado de cada comparação implementada.

## Conceitos de C aplicados

| Conceito | Aplicação no projeto |
| --- | --- |
| `typedef struct` | O tipo `Jogador` agrupa nome e estatísticas de cada atleta. |
| Arrays de estruturas | `Baralho` armazena as 40 cartas em memória. |
| Funções | `SortearCarta()` retorna o índice de uma carta; `Embaralhar()` contém a lógica de troca de posições. |
| Números pseudoaleatórios | `rand()`, `srand()` e `time()` participam do sorteio das cartas. |
| Estruturas de repetição | `do...while` mantém o menu ativo e `for` controla as cinco rodadas. |
| Condicionais e seleção | `if/else` e `switch` controlam turnos, escolhas e comparação de atributos. |
| Strings e entrada/saída | Arrays de `char`, `scanf()` e `printf()` permitem interação pelo terminal. |
| Operador de módulo | `i % 2` alterna a vez de escolher o atributo. |

## Arquivos principais

```text
.
├── main.c       # Baralho, funções e fluxo da partida
└── README.md    # Apresentação e instruções de execução
```

A lógica está concentrada em `main.c`. O executável é gerado localmente pelo comando de compilação.

## Estado atual e próximos passos

A compilação foi verificada no Windows com **GCC 16.2.0 / MinGW-w64**, usando `-std=c11 -Wall -Wextra -Wpedantic`, sem avisos. Também foram verificados o menu de regras, a entrada dos nomes, uma partida de cinco rodadas alternando PPG e RPG, a exibição do placar e o encerramento.

Há alguns comportamentos a concluir nesta versão:

- **Empate final:** placares iguais ainda são anunciados como vitória do jogador 2.
- **Nova partida:** os pontos são inicializados apenas na abertura do programa e se acumulam se outra partida for iniciada no mesmo processo.
- **Embaralhamento:** a função `Embaralhar()` está definida, mas não é chamada durante a partida. A seleção atual utiliza sorteios independentes; o texto do menu de regras ainda descreve um embaralhamento por rodada.
- **Entradas inválidas:** a leitura de números e as opções fora do menu ainda precisam de validação.

### Melhorias propostas

- [ ] Implementar a comparação de APG, C3C, TOV e anéis, incluindo a regra de menor valor para turnovers.
- [ ] Tratar corretamente o empate final e zerar o placar a cada partida.
- [ ] Validar entradas antes de avançar o menu ou consumir uma rodada.
- [ ] Alinhar as regras exibidas com a estratégia de sorteio e embaralhamento.
- [ ] Extrair funções para exibir cartas, comparar atributos e apresentar o resultado.
- [ ] Criar testes para comparações, empates, turnos e reinício da pontuação.
