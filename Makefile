CFLAGS = -std=c89 -pedantic -Wall -Wextra -Werror -g -fsanitize=address,undefined

shell: src/main.c	
	gcc $(CFLAGS) src/main.c -o shell
