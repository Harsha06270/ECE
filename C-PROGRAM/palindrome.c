#include <stdio.h>
#include <string.h>

int main(void) {
    char word[100];
    int m, n, palindrome = 1;//m = left, n= right

    printf("Enter a word: ");
    
    if (scanf("%99s", word) != 1)
        return 1;

    m = 0;
    n= (int)strlen(word) - 1;

    while (m< n) {
        if (word[m] != word[n]) {
            palindrome = 0;
            break;
        }
        m++;
        n--;
    }

    if (palindrome == 1)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}