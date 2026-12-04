#include <stdio.h>
#include <string.h>

int main() {
    char s1[50] = "Hello", s2[50] = "World", temp[50];
    int choice;

    printf("1.Length  2.Concat  3.Copy  4.Compare  5.Reverse\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of '%s' = %zu\n", s1, strlen(s1));
            break;
        case 2:
            strcat(s1, s2);
            printf("Concatenated = %s\n", s1);
            break;
        case 3:
            strcpy(temp, s1);
            printf("Copied String = %s\n", temp);
            break;
        case 4:
            printf("Comparison Result = %d\n", strcmp(s1, s2));
            break;
        case 5: {
            int len = strlen(s1);
            printf("Reversed = ");
            for (int i = len - 1; i >= 0; i--) printf("%c", s1[i]);
            printf("\n");
            break;
        }
        default:
            printf("Invalid choice!\n");
    }
    return 0;
}
