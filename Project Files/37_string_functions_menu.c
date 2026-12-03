#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    int i, j;
    char temp;
    for (i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main() {
    int choice, result;
    char a[100], b[100];

    do {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. reverse\n0. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", a);
                printf("Length = %zu\n", strlen(a));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %49[^\n]", a);
                printf("Enter second string: ");
                scanf(" %49[^\n]", b);
                strcat(a, b);
                printf("Joined string = %s\n", a);
                break;
            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", b);
                strcpy(a, b);
                printf("Copied string = %s\n", a);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", a);
                printf("Enter second string: ");
                scanf(" %99[^\n]", b);
                result = strcmp(a, b);
                if (result == 0) printf("Strings are equal\n");
                else if (result < 0) printf("First string comes before second\n");
                else printf("First string comes after second\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", a);
                reverseString(a);
                printf("Reversed string = %s\n", a);
                break;
            case 0:
                printf("Goodbye\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);

    return 0;
}
