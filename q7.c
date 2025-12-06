#include <stdio.h>
#include <string.h>
#include <ctype.h>

int check(char s[], int l, int r) {
    if (l >= r) return 1;
    if (tolower(s[l]) != tolower(s[r])) return 0;
    return check(s, l + 1, r - 1);
}

int main() {
    char s[200];
    int len;

    printf("Enter a string: ");
    fgets(s, 200, stdin);

    len = strlen(s);
    if (s[len - 1] == '\n') s[len - 1] = '\0';

    len = strlen(s);
    printf("%d\n", check(s, 0, len - 1));
    return 0;
}

