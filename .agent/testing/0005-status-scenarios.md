# 0005 — status scenarios (CONVENTIONS.md section 14)

## SCENARIO ST-STATUS-1 — signed partition

GIVEN a fallible libstr89 operation
WHEN it succeeds THEN it returns `STR89_OK`, which is zero
AND WHEN it fails THEN it returns a negative `str89_status`.

## SCENARIO ST-STATUS-2 — explicit stable values

GIVEN the public `str89_status` enum
WHEN it is inspected
THEN every enumerator carries an explicit numeric value
AND `STR89_OK` is zero and every failure is negative.

## SCENARIO ST-STATUS-3 — inspection functions are total

GIVEN `str89_status_name` and `str89_status_message`
WHEN they receive a known or unknown value
THEN each returns a non-NULL pointer to immutable static storage
AND `str89_status_name` returns the stable token for known values and
    `"UNKNOWN"` otherwise
AND no allocation occurs.

## SCENARIO ST-STATUS-4 — portable profile

GIVEN libstr89 declares the portable status profile
WHEN any operation runs
THEN the library neither reads nor writes `errno`.
