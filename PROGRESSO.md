# Progresso do projeto

Diário de bordo: onde estou, o que já funciona e qual é o próximo passo.
Atualizado no fim de cada sessão.

## Onde estou agora

**Etapa 1: Tokenizador** (começou em 28/11/2026)

**Próximo passo:** instalar as ferramentas (valgrind e gdb) e criar a estrutura de pastas do projeto.

## Etapa 1: Tokenizador

O que é: a função que recebe a linha digitada (`ls -la /tmp`) e devolve a lista de palavras (`"ls"`, `"-la"`, `"/tmp"`), respeitando aspas, `\` e operadores (`|`, `||`, `&&`, `;`, `<`, `>`, `>>`, `(`, `)`).

- [ ] Instalar valgrind e gdb
- [ ] Criar a estrutura de pastas (`src/`, `Makefile`)
- [ ] Separar palavras por espaço, guardando cada uma com `malloc`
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

## Dúvidas em aberto

- `copiar2.c` ficou pela metade (não commitado).
- Ainda não me sinto seguro com `malloc`: vou praticar dentro do tokenizador.
