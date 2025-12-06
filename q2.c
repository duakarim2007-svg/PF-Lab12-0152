#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int size , i;
    printf("Enter maximum size of the string: ");
    scanf("%d", &size);
    getchar();
    char *str = (char *)malloc(size * sizeof(char));
    if (str == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Enter a line of text:\n");
    fgets(str, size, stdin);  
    int len = strlen(str);
    printf("Reversed string:\n");
    for ( i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    free(str);
    return 0;
}

