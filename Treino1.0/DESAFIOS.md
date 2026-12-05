# Desafios (Treino1.0)

Desafios que juntam várias coisas ao mesmo tempo, como no projeto.
Sem `string.h`. Compilar com `-Wall -Wextra -Werror -fsanitize=address -g`.

## Desafio 1: `palavra.c`

Escrever a função:

```c
char *get_word(char *line, int n);
```

Ela devolve uma **cópia nova** (com `malloc`) da palavra número `n` (contando do 0),
ou `NULL` se essa palavra não existir.

No `main`, com `char s[] = "ls -la /tmp";`, chamar com `n` = 0, 1, 2 e 3,
imprimir e dar `free` em cada resultado.

Saída esperada:

```
palavra 0: ls
palavra 1: -la
palavra 2: /tmp
palavra 3: nao existe
```

- [ ] Feito
