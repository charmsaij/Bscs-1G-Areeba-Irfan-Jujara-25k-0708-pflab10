#include <stdio.h>
#include <ctype.h>


int main() {
    char text[500];
	int i;
    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    int v = 0, c = 0, d = 0, s = 0;
    
    for ( i = 0; text[i] != '\0'; i++) {
        char ch = tolower(text[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            v++;
        } else if (isalpha(text[i])) {
            c++;
        } else if (isdigit(text[i])) {
            d++;
        } else if (isspace(text[i])) {
            s++;
        }
    }

    printf("Vowels in text: %d\n", v);
    printf("Consonants in text: %d\n", c);
    printf("Digits in text: %d\n", d);
    printf("Spaces in text: %d\n", s);
    printf("Total characters in text: %d\n", v + c + d + s);
    return 0;
}




