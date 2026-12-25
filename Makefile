CC?=cc
CFLAGS?=-std=c11 -Wall -Wextra -Werror -O2
test: test/test_params
	./test/test_params
test/test_params: test/test_params.c src/ascent_params.c src/ascent_params.h
	$(CC) $(CFLAGS) -o $@ test/test_params.c src/ascent_params.c
clean:
	rm -f test/test_params
