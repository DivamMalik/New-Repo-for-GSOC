# New-Repo-for-GSOC

Minimal C parser fixture for Issue #1 (Issue #101: empty-line crash in `strip_trailing_newline()`).

## Build and Test

```sh
make test
make test-san
```

## Notes

- `strip_trailing_newline()` strips trailing `\r` / `\n` characters in place and returns the updated length.
- `extract_value()` returns `0` on success and `1` when the key is missing (or arguments are invalid).
