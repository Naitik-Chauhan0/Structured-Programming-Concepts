#include <stdio.h>
#include <string.h>
int main()
{
    char a[100], b[100];
    int ch;
    do
    {
        printf("\n1.Length  2.Concat  3.Copy  4.Compare  5.Reverse  6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1:
                scanf(" %99[^\n]", a);
                printf("Length = %lu", (unsigned long)strlen(a));
                break;
            case 2:
                scanf(" %99[^\n]", a);
                scanf(" %99[^\n]", b);
                strcat(a, b);
                printf("Result = %s", a);
                break;
            case 3:
                scanf(" %99[^\n]", a);
                strcpy(b, a);
                printf("Copied = %s", b);
                break;
            case 4:
                scanf(" %99[^\n]", a);
                scanf(" %99[^\n]", b);
                printf("%s", strcmp(a, b) == 0 ? "Equal" : "Not Equal");
                break;
            case 5:
                scanf(" %99[^\n]", a);
                for (int i = strlen(a) - 1; i >= 0; i--)
                    printf("%c", a[i]);
                break;
            case 6:
                printf("Exit");
                break;
            default:
                printf("Invalid choice");
        }
    } while (ch != 6);
    return 0;
}
  
