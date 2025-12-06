#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char a[100], b[100];
    char *c;
    int len1, len2;

    printf("Enter first string: ");
    fgets(a, 100, stdin);

    printf("Enter second string: ");
    fgets(b, 100, stdin);

    len1 = strlen(a);
    len2 = strlen(b);

    c = malloc(len1 + len2 + 1);
    if (c == NULL) return 1;

    strcpy(c, a);
    strcat(c, b);

    printf("Concatenated string:\n%s", c);

    free(c);
    return 0;
}

