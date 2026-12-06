# Progresso do projeto

Diário de bordo: onde estou, o que já funciona e qual é o próximo passo.
Atualizado no fim de cada sessão.

## Onde estou agora

**Etapa 1: Tokenizador** (começou em 28/11/2026)

**Próximo passo:** parte 2 da `tokenize`: guardar cada palavra (com `malloc`) nas casas 0, 1, 2... da lista. Depois, a `free_tokens` libera as palavras e a lista.

## Etapa 1: Tokenizador

O que é: a função que recebe a linha digitada (`ls -la /tmp`) e devolve a lista de palavras (`"ls"`, `"-la"`, `"/tmp"`), respeitando aspas, `\` e operadores (`|`, `||`, `&&`, `;`, `<`, `>`, `>>`, `(`, `)`).

- [x] Instalar valgrind e gdb
- [x] Criar a estrutura de pastas (`src/`, `Makefile`)
- [x] Função `count_words` (aprender a criar funções)
- [x] Separar em `tokenizer.h` e `tokenizer.c`
- [x] `tokenize` parte 1: lista `char **` com `count + 1` casas e `NULL` no fim; `free_tokens` libera a lista (valgrind limpo)
- [ ] `tokenize` parte 2: guardar cada palavra com `malloc` nas casas da lista (em andamento: começo, fim e tamanho já funcionam)
- [ ] Guardar a lista de palavras num `char **` que cresce com `realloc`
- [ ] Liberar tudo sem vazamento (valgrind limpo)
- [ ] Reconhecer operadores (`|`, `||`, `&&`, `;`, `<`, `>`, `>>`, `(`, `)`)
- [ ] Aspas simples, aspas duplas e `\`
- [ ] Máquina de estados
- [ ] Testes com casos difíceis

## Já feito

### Etapa 0: fundamentos (pasta `Treino/`)
- Ponteiros e ponteiro para ponteiro (`ponteiros.c`)
- Strings, `\0` e aritmética de ponteiros (`string.c`, `contar.c`)
- Laços até o `\0` com `if` / `else if` (`espacos.c`, `tracos.c`, `letra.c`, `dois.c`, `operadores.c`)
- Escrever na string e `%s` (`trocar.c`, `maiusculas.c`)
- Separar as palavras de um comando (`palavras.c`)
- `malloc` e `free` (`malloc.c`, `malloc_array.c`, `copiar.c`)

## Receitas para lembrar

**malloc de uma string:**
1. CONTAR: laço até o `\0`, `tam = i`
2. PEDIR: `malloc((tam + 1) * sizeof(char))` e testar `NULL`
3. USAR: copiar e colocar o `\0` em `copia + tam`
4. DEVOLVER: `free`

**Fim de uma palavra:** a letra atual não é espaço **e** a próxima é espaço ou `\0`.

## Lições da Etapa 1

- Função com `int` na frente precisa de `return` (imprimir não é devolver).
- Um ponteiro calculado a partir dele mesmo (`next = next + ...`) sai correndo: calcular a partir de quem não se mexe (`line + i + 1`).
- Se o ponteiro já aponta para a casa certa, é só `*next`, sem somar de novo.
- `.h` = cardápio (protótipos dentro de `#ifndef`/`#define`/`#endif`); `.c` = cozinha (o código). `#include "meu.h"` para os meus, `<...>` para os do sistema.
- No Makefile: os `.c` vão no `gcc`; os `.c` e os `.h` vão na lista do `shell:`.
- Cada função só enxerga as próprias variáveis: dentro da `free_tokens` a lista se chama `tokens` (o nome do parâmetro).
- `free` dentro da `tokenize` antes do `return` = use-after-free. Quem libera é a `free_tokens`, depois que o `main` usou.
- `malloc((count + 1) * sizeof(...))`: parênteses na soma (a multiplicação vem antes). Cada casa da lista é um endereço = 8 bytes.
- O AddressSanitizer mostra `READ`/`WRITE` fora do bloco: é o primeiro lugar para olhar.

## Para retomar

**Pausa no projeto para treinar (decidido em 29/11/2026).** Travei em copiar um pedaço do meio da frase (a cópia não começa na casa 0). Plano: alguns dias de exercícios (LeetCode, lista abaixo) e depois voltar para a `tokenize`.

Estado da `tokenize` (parte 2, ainda não commitada): já acha o **começo** de cada palavra (`start`), o **fim** (`i`) e o **tamanho** (`len = i - start + 1`), com `printf` de teste.

Falta, dentro do `if` do fim: `malloc` de `len + 1` letras no `word` → testar `NULL` → copiar (a letra `j` do `word` vem da casa `start + j` da `line`) → `\0` na casa `len` → `list[w] = word; w++`. Depois: `free_tokens` libera cada palavra até o `NULL` e depois a lista; e o `main` imprime as palavras até o `NULL`.

### Exercícios de treino (LeetCode, em C)
1. 709. To Lower Case
2. 58. Length of Last Word
3. 434. Number of Segments in a String
4. 2114. Maximum Number of Words Found in Sentences
5. 344. Reverse String
6. 1929. Concatenation of Array
7. 1108. Defanging an IP Address
8. 1816. Truncate Sentence
9. 1528. Shuffle String
10. 14. Longest Common Prefix

### Treino1.0 (desafios que juntam várias coisas), começado em 04/12/2026
Enunciados em `Treino1.0/DESAFIOS.md`. Desafio 1: `get_word` em `Treino1.0/palavra.c` (ainda não commitado).
- Feito: o `if` do começo de palavra, certo (`!= ' '`, `&&`, `i == 0` antes da casa `i - 1`, parênteses).
- Próximo: trocar `temp` por duas variáveis, `count` (qual palavra é) e `start` (índice onde ela começa). Dentro do `if`: se `count == n`, `start = i`; depois `count++`.
- Depois: contar as letras a partir do `start` até espaço ou `\0` → `malloc(len + 1)` → copiar (`copia[j] = line[start + j]`) → `\0` → `return`; `return NULL` se não achou; `main` com n = 0..3 e `free`.

## Plano e tempo

- Versão enxuta (etapas 1-4 completas; 5 só `;` `&&` `||`; 6 só `$HOME` e `$?`; 7 só Ctrl+C; 8 heredoc + histórico simples; 10 como estudo): ~2 a 3 meses.
- Versão completa (as 10 etapas): ~5 a 6 meses.
- Decisão: seguir a enxuta primeiro (até a Etapa 4 os dois caminhos são iguais). Com ~1 mês o shell já roda comandos, `>`, `<` e pipes.

## Dúvidas em aberto

- `copiar2.c` ficou pela metade (não commitado).
- Ainda não me sinto seguro com `malloc`: vou praticar dentro do tokenizador.
