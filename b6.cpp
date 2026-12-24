#include <stdio.h>
#include <string.h>

int main() {
    char str[100], stack[100];
    int i, top = -1, len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);

    if(len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    for(i = 0; i < len; i++) {
        stack[++top] = str[i];
    }

    printf("Reversed string: ");

    while(top >= 0) {
        printf("%c", stack[top--]);
    }

    return 0;
}
