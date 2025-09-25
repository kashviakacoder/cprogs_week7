
#include <stdio.h>

int main() {
    char str[200];
    int i = 0, words = 0;

    printf("Enter a sentence: ");
    gets(str);   // Allowed in lab, but unsafe in real life

    // Count words manually
    while(str[i] != '\0') {
        if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') {
            words++;
        }
        i++;
    }

    printf("Number of words = %d\n", words+1);

    return 0;
}
