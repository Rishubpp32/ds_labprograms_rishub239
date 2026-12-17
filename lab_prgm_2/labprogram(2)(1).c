#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define LIMIT 100

char opstack[LIMIT];
int sp = -1;

void push(char ch) {
    opstack[++sp] = ch;
}

char pop(void) {
    return opstack[sp--];
}

char peek(void) {
    return opstack[sp];
}

int rank(char op) {
    switch (op) {
        case '*':
        case '/':
            return 2;
        case '+':
        case '-':
            return 1;
        default:
            return 0;
    }
}

int main(void) {
    char in[LIMIT], out[LIMIT];
    int n = 0;

    printf("Infix expression: ");
    scanf("%s", in);

    int len = strlen(in);
    for (int i = 0; i < len; i++) {
        char ch = in[i];
        if (isalnum((unsigned char)ch)) {
            out[n++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            while (sp >= 0 && peek() != '(')
                out[n++] = pop();
            if (sp >= 0)
                pop();
        } else {
            while (sp >= 0 && rank(peek()) >= rank(ch))
                out[n++] = pop();
            push(ch);
        }
    }

    while (sp >= 0)
        out[n++] = pop();
    out[n] = '\0';

    printf("Postfix expression: %s\n", out);
    return 0;
}
