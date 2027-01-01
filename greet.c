#include <cjson/cJSON.h>
#include "greet.h"

/* Returns {"hello":"<name>"}; the caller frees it. */
char *greet(const char *name) {
    cJSON *obj = cJSON_CreateObject();
    cJSON_AddStringToObject(obj, "hello", name ? name : "world");
    char *out = cJSON_PrintUnformatted(obj);
    cJSON_Delete(obj);
    return out;
}