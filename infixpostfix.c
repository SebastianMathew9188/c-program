#include <stdio.h>
#include <ctype.h>

int main() {
    char infix[50], postfix[50];
    int i, j = 0;

    printf("Enter infix expression (single letters only): ");
    scanf("%s", infix);

    for(i = 0; infix[i] != '\0'; i++) {
        if(isalnum(infix[i])) {
            postfix[j++] = infix[i];
        }
    }

    postfix[j] = '\0';
    printf("Postfix: %s\n", postfix);

    return 0;
}