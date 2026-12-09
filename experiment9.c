#include <stdio.h>

int main() { int marks;

printf("Enter your marks: "); scanf("%d", &marks);


if (marks >= 40) { printf("You passed.\n");


if (marks >= 75) { printf("Grade: A\n");
}
}
else if (marks >= 30) {
printf("You are close to passing.\n");
}

else {
printf("You failed.\n");
}

return 0;
}
