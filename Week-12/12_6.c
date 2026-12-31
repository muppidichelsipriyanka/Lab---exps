#include <stdio.h>
#include <string.h>

void reverseWithBuiltin(const char *s, char *out) {
    size_t len = strlen(s);
    for (size_t i = 0; i < len; i++) {
        out[i] = s[len - 1 - i];
    }
    out[len] = '\0';
}

void reverseManual(const char *s, char *out) {
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    for (int i = 0; i < len; i++) {
        out[i] = s[len - 1 - i];
    }
    out[len] = '\0';
}

int main(void) {
    char str[200], rev1[200], rev2[200];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int i = 0;
    while (str[i] != '\0' && str[i] != '\n') {
        i++;
    }
    str[i] = '\0';

    reverseWithBuiltin(str, rev1);
    reverseManual(str, rev2);

    printf("Reversed (using strlen):    %s\n", rev1);
    printf("Reversed (without built-in): %s\n", rev2);
    return 0;
}
