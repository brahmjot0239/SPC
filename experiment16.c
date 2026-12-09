#include <stdio.h>

int main() {
    int i, a = 0, b = 1, next, n, sum = 0;

    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    /* (b) Sum of even numbers till N */
    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue, goto */
    printf("(c) Using break and continue (print 1-10, skip 5, stop at 8): ");
    for (i = 1; i <= 10; i++) {
        if (i == 5) continue;   /* skip 5 */
        if (i == 8) break;      /* stop loop at 8 */
        printf("%d ", i);
    }
    printf("\n");

    printf("    Using goto: ");
    i = 1;
    loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}