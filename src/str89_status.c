/* str89_status.c - status inspection (CONVENTIONS.md section 14).
 *
 * Both functions are total: an unknown integer value yields a defined
 * fallback. Neither allocates; both return immutable static storage.
 */

#include <str89.h>

const char *str89_status_name(str89_status status)
{
    if (status == STR89_OK)
    {
        return "OK";
    }
    if (status == STR89_EINVAL)
    {
        return "EINVAL";
    }
    if (status == STR89_ENOMEM)
    {
        return "ENOMEM";
    }
    if (status == STR89_EUTF8)
    {
        return "EUTF8";
    }
    if (status == STR89_ERANGE)
    {
        return "ERANGE";
    }
    if (status == STR89_EBOUND)
    {
        return "EBOUND";
    }
    return "UNKNOWN";
}

const char *str89_status_message(str89_status status)
{
    if (status == STR89_OK)
    {
        return "success";
    }
    if (status == STR89_EINVAL)
    {
        return "invalid argument";
    }
    if (status == STR89_ENOMEM)
    {
        return "allocation failed";
    }
    if (status == STR89_EUTF8)
    {
        return "malformed UTF-8";
    }
    if (status == STR89_ERANGE)
    {
        return "offset out of range";
    }
    if (status == STR89_EBOUND)
    {
        return "offset is not a scalar boundary";
    }
    return "unknown status";
}
