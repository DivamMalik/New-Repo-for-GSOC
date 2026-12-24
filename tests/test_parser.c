#include "parser.h"

#include <assert.h>
#include <stdio.h>
#include <string.h>

static void test_strip_newline_basic(void) {
    char lf[] = "hello\n";
    assert(strip_trailing_newline(lf, strlen(lf)) == 5);
    assert(strcmp(lf, "hello") == 0);

    char crlf[] = "world\r\n";
    assert(strip_trailing_newline(crlf, strlen(crlf)) == 5);
    assert(strcmp(crlf, "world") == 0);

    char plain[] = "no-newline";
    assert(strip_trailing_newline(plain, strlen(plain)) == 10);
    assert(strcmp(plain, "no-newline") == 0);
}

static void test_extract_value(void) {
    char buf[64];

    assert(extract_value("port=8080", "port", buf, sizeof(buf)) == 0);
    assert(strcmp(buf, "8080") == 0);

    assert(extract_value("port=8080", "host", buf, sizeof(buf)) == 1);
    assert(extract_value("invalid", "port", buf, sizeof(buf)) == 1);
}

int main(void) {
    test_strip_newline_basic();
    test_extract_value();
    printf("All tests passed.\n");
    return 0;
}
