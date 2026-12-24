CC ?= cc
CFLAGS ?= -Wall -Wextra -Werror -std=c11 -I.
SAN_FLAGS ?= -g -O1 -fsanitize=address,undefined -fno-omit-frame-pointer

TEST_BIN := test_parser
TEST_SAN_BIN := test_parser_san
SRCS := parser.c tests/test_parser.c

.PHONY: test test-san clean

test: $(TEST_BIN)
	./$(TEST_BIN)

$(TEST_BIN): $(SRCS) parser.h
	$(CC) $(CFLAGS) $(SRCS) -o $@

test-san: $(TEST_SAN_BIN)
	./$(TEST_SAN_BIN)

$(TEST_SAN_BIN): $(SRCS) parser.h
	$(CC) $(CFLAGS) $(SAN_FLAGS) $(SRCS) -o $@

clean:
	rm -f $(TEST_BIN) $(TEST_SAN_BIN)
