#include "stack.h"

#define MAX 50

int stack[MAX];
int top = -1;

void push(int slot) {
    if (top < MAX - 1)
        stack[++top] = slot;
}

int pop() {
    if (top >= 0)
        return stack[top--];
    return -1;
}
