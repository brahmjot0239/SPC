#include <stdio.h>

int globalVar = 100;          /* global variable, defined here */
extern int globalVar;         /* extern declaration: refers to the global above */

void counter() {
    auto int a = 0;           /* auto: reset every call */
    static int s = 0;         /* static: keeps value between calls */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    register int i;           /* register: stored in CPU register if possible */

    printf("Calling counter() 3 times:\n");
    for (i = 0; i < 3; i++)
        counter();

    printf("\nextern variable globalVar = %d\n", globalVar);
    return 0;
}