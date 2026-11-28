CFLAGS = -std=c89 -pedantic -Wall -Wextra -Werror -g -fsanitize=address,undefined

shell: src/main.c src/tokenizer.c src/tokenizer.h
	gcc $(CFLAGS) src/main.c src/tokenizer.c -o shell 
