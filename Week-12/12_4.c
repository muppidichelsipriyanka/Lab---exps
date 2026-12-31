#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[200], s2[200];
    int cmp;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    cmp = strcmp(s1, s2);

    if (cmp == 0) {
        printf("Strings are equal.\n");
    } else if (cmp < 0) {
        printf("\"%s\" is less than \"%s\".\n", s1, s2);
    } else {
        printf("\"%s\" is greater than \"%s\".\n", s1, s2);
    }

    return 0;
}
