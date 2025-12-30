#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;


void push(char x) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = x;
}


char pop() {
    if (top == -1) {
        return '\0';
    }
    return stack[top--];
}

int precedence(char x) {
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    if (x == '^')
        return 3;
    return 0;
}


void reverse(char exp[]) {
    char temp[MAX];
    int i, j = 0;
    strcpy(temp, exp);
    for (i = strlen(temp) - 1; i >= 0; i--) {
        exp[j++] = temp[i];
    }
    exp[j] = '\0';
}


void swap(char infix[]) {
    int i;
    for (i = 0; i < strlen(infix); i++) {
        if (infix[i] == '(')
            infix[i] = ')';
        else if (infix[i] == ')')
            infix[i] = '(';
    }
}

int main() {
    char infix[MAX], postfix[MAX];
    int i = 0, j = 0;
    char ch;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    reverse(infix);
    swap(infix);

    while ((ch = infix[i++]) != '\0') {

        if (isalnum(ch)) {
            postfix[j++] = ch;
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[j++] = pop();
            pop(); 
        }
        else {
        
            while (top != -1 && (precedence(stack[top]) > precedence(ch) ||
                   (precedence(stack[top]) == precedence(ch) && ch != '^'))) {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }


    while (top != -1)
        postfix[j++] = pop();

    postfix[j] = '\0';

    reverse(postfix);

    printf("Prefix expression: %s\n", postfix);

    return 0;
}
