#include <stdio.h>
#include <string.h>

/* strrev is not standard C, so a manual version is written */
void reverse(char s[]) {
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}

int main() {
    char s1[100], s2[100];
    int choice;

    do {
        printf("\n===== STRING MENU =====\n");
        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", s1);
                printf("Length = %lu\n", (unsigned long)strlen(s1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %[^\n]", s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter source string: ");
                scanf(" %[^\n]", s2);
                strcpy(s1, s2);
                printf("Copied string = %s\n", s1);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %[^\n]", s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", s1);
                reverse(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}