#include <stdio.h>
#include <string.h>

void emailchecker(char email[]) {
    char *a = strchr(email, '@');
    if (a != NULL) {
        printf("Domain: %s\n", a+ 1);
    } else {
        printf("Invalid email domain address\n");
    }
}

int main() {
    char email[100];
    printf("Enter email address: ");
    scanf("%s", email);
    
    emailchecker(email);

    return 0;
}
