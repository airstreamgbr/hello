CFLAGS = -Wall -Wextra -Werror -g
LDLIBS = -lcjson

hello: main.c greet.c greet.h
	$(CC) $(CFLAGS) main.c greet.c -o $@ $(LDLIBS)

test: test_greet.c greet.c greet.h
	$(CC) $(CFLAGS) --coverage test_greet.c greet.c -o run_tests $(LDLIBS)
	./run_tests #started by Makefile

clean:
	rm -f hello run_tests *.gcno *.gcda

.PHONY: test clean