/* test_status.c - CONVENTIONS.md section 14 status surface. */

#include <string.h>

#include "str89_test.h"

int main(void)
{
    str89_test_check(STR89_OK == 0, "status: OK is zero");
    str89_test_check(STR89_EINVAL < 0, "status: EINVAL negative");
    str89_test_check(STR89_EBOUND < 0, "status: EBOUND negative");

    str89_test_check(strcmp(str89_status_name(STR89_OK), "OK") == 0,
                     "status: name OK");
    str89_test_check(strcmp(str89_status_name(STR89_EUTF8), "EUTF8") == 0,
                     "status: name EUTF8");
    str89_test_check(strcmp(str89_status_name((str89_status)9999), "UNKNOWN") ==
                         0,
                     "status: name unknown");

    str89_test_check(str89_status_message(STR89_OK) != NULL,
                     "status: message OK");
    str89_test_check(str89_status_message((str89_status)9999) != NULL,
                     "status: message unknown");

    return str89_test_report();
}
