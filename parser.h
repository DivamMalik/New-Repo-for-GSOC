#ifndef PARSER_H
#define PARSER_H

#include <stddef.h>

/* Strip trailing '\n' and '\r' characters in place and return the new length. */
size_t strip_trailing_newline(char *line, size_t len);

/*
 * Extract the value for "key=value" into out.
 * Returns 0 on success, 1 when the key is missing or arguments are invalid.
 */
int extract_value(const char *line, const char *key, char *out, size_t out_size);

#endif
