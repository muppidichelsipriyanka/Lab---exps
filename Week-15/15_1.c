#include <stdio.h>

int main(void) {
    FILE *fp;
    char text[200];

    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("Could not open file for writing.\n");
        return 1;
    }

    printf("Enter text to write to file: ");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);
    fclose(fp);

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Could not open file for reading.\n");
        return 1;
    }

    printf("\nContent read from sample.txt:\n");
    while (fgets(text, sizeof(text), fp) != NULL) {
        printf("%s", text);
    }
    fclose(fp);
    return 0;
}
