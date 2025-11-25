#include <stdio.h>
#include <math.h>

int main() {
    double n1 = 0.0, n2 = 0.0, result = 0.0;
    char op = ' ';
    int flag = 0;

    printf("*** CALCULATOR *** (enter 'q' or text to exit)\n");
    
    while (1) {
        if (scanf("%lf %c %lf", &n1, &op, &n2) != 3) {
            printf("Exiting...\n");
            break;
        }

        if (op == '*' || op == 'x') {
            result = n1 * n2;
        } else if (op == '+') {
            result = n1 + n2;
        } else if (op == '-') {
            result = n1 - n2;
        } else if (op == '/') {
            if (n2 != 0.0) {
                result = n1 / n2;
            } else {
                printf("Error: Division by Zero\n");
                flag = 1;
            }
        } else if (op == '^') {
            result = pow(n1, n2);
        } else {
            printf("Error: Invalid Operator\n");
            flag = 1; 
        }
    
        if (flag != 1) {
            printf("%g %c %g = %g\n", n1, op, n2, result);
        }

        flag = 0;
    }

    return 0;
}
