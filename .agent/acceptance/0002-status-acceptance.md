# 0002 — status acceptance (CONVENTIONS.md section 14)

Run `just test` and `just check` in `libstr89`.

## Must exhibit

- A1. `STR89_OK == 0` and every `str89_status` failure is negative.
- A2. Every `str89_status` enumerator carries an explicit numeric value.
- A3. `str89_status_name()` returns `"OK"`, a stable failure token, and
      `"UNKNOWN"` for an unknown value; it is total and allocation-free.
- A4. `str89_status_message()` returns non-NULL static text for every input.
- A5. `just check-error-convention --lib libstr89` reports
      `error-convention: ok`.

## Must reject (unacceptable behavior)

- B1. A `str89_status` failure with a positive value.
- B2. A `str89_status` enumerator without an explicit value.
- B3. `str89_status_name()` returning NULL for an unknown value.
- B4. Any `errno` read or write in the library.
