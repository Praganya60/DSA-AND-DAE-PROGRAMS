#include<stdio.h>
int stack[20];
int top = -1;

void push(int x) {
    stack[++top] = x;
}
int pop(){
    return stack[top--];
}

int main()
{
    char exp[20];
    char *e;
    int n1, n2, n3, num;
    printf("Enter the expression: ");
    scanf("%s", exp);
    e = exp;

   while(*e != '\0')
    {
        if (isdigit(*e)) {
            num = *e - '0';
            push(num);
        } else {
            n2 = pop();
            n1 = pop();
            switch (*e) {
                case '+': num = n1 + n2; break;
                case '-': num = n1 - n2; break;
                case '*': num = n1 * n2; break;
                case '/':
                    if (n2 != 0)
                        num = n1 / n2;
                    else {
                        printf("Division by zero error\n");
                        return 1;
                    }
                    break;
                default:
                    printf("Invalid operator: %c\n", *e);
                    return 1;
            }
            push(num);
        }
        e++;
    }

    printf("\nThe result of expression %s = %d\n", exp, pop());
    return 0;
}
