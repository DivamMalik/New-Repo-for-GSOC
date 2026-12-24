#include "parser.h"

#include <string.h>

size_t strip_trailing_newline(char *line, size_t len) {
    if (len == 0) {
        return 0;
    }

    while (line[len - 1] == '\n' || line[len - 1] == '\r') {
        line[--len] = '\0';
        if (len == 0) {
            break;
        }
    }
    return len;
}

int extract_value(const char *line, const char *key, char *out, size_t out_size) {
    if (!line || !key || !out || out_size == 0) {
        return 1;
    }

    size_t key_len = strlen(key);
    if (strncmp(line, key, key_len) != 0 || line[key_len] != '=') {
        return 1;
    }

    const char *val = line + key_len + 1;
    size_t val_len = strlen(val);
    if (val_len >= out_size) {
        val_len = out_size - 1;
    }

    memcpy(out, val, val_len);
    out[val_len] = '\0';
    return 0;
}
