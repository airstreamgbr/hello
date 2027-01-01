#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "greet.h"

static int check(const char *name, const char *want) {
    char *got = greet(name);
    int ok = got && strcmp(got, want) == 0;
    printf("%s: %s\n", ok ? "PASS" : "FAIL", want);
    free(got);
    return ok ? 0 : 1;
}

int main(void) {
    int failed = 0;
    failed += check(NULL, "{\"hello\":\"world\"}");
    failed += check("AndorraGBR", "{\"hello\":\"AndorraGBR\"}");
    return failed ? 1 : 0;
}