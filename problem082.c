#include <stdio.h>
#include <ctype.h>

int precedence(char op) {
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0;
}

void infix_to_postfix(const char *infix, char *postfix) {
    char stack[100];
    int top = -1, out = 0;
    for (int i = 0; infix[i]; i++) {
        char ch = infix[i];
        if (isalnum((unsigned char)ch))
            postfix[out++] = ch;
        else if (ch == '(')
            stack[++top] = ch;
        else if (ch == ')') {
            while (top >= 0 && stack[top] != '(')
                postfix[out++] = stack[top--];
            if (top >= 0)
                top--;
        } else {
            while (top >= 0 && precedence(stack[top]) >= precedence(ch))
                postfix[out++] = stack[top--];
            stack[++top] = ch;
        }
    }
    while (top >= 0)
        postfix[out++] = stack[top--];
    postfix[out] = '\0';
}

int main(void) {
    char postfix[100];
    infix_to_postfix("A+B*C", postfix);
    printf("%s\n", postfix);
    return 0;
}
