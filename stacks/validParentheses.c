
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

bool isValid(char* s) {
    int n = strlen(s);
    char stack[n];
    int top = -1;

    for (int i = 0; i < n; i++) {

        // Push opening brackets onto the stack
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
            stack[++top] = s[i];
        }

        // Process closing brackets
        else {
            // No opening bracket to match
            if (top == -1) {
                return false;
            }

            char ch = stack[top--];

            // Check whether brackets match
            if ((s[i] == ')' && ch != '(') ||
                (s[i] == '}' && ch != '{') ||
                (s[i] == ']' && ch != '[')) {
                return false;
            }
        }
    }

    // Stack must be empty at the end
    return top == -1;
}
