#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int length, hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    
    printf("Enter your password: ");
    fgets(password, sizeof(password), stdin);
    
    // Remove newline character if present
    size_t ln = strlen(password) - 1;
    if (password[ln] == '\n')
        password[ln] = '\0';

    length = strlen(password);

    for (int i = 0; i < length; i++) {
        if (isupper(password[i]))
            hasUpper = 1;
        else if (islower(password[i]))
            hasLower = 1;
        else if (isdigit(password[i]))
            hasDigit = 1;
        else if (ispunct(password[i]))  // Checks for special characters
            hasSpecial = 1;
    }

    int score = hasUpper + hasLower + hasDigit + hasSpecial;

    // Scoring logic
    if (length < 6) {
        printf("Password is too short. Try at least 6 characters.\n");
    } else {
        printf("Password strength: ");
        switch (score) {
            case 4:
                printf("Very Strong\n");
                break;
            case 3:
                printf("Strong\n");
                break;
            case 2:
                printf("Moderate\n");
                break;
            case 1:
                printf("Weak\n");
                break;
            default:
                printf("Very Weak\n");
        }
    }

    return 0;
}
