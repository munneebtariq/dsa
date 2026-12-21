#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define LIMIT 99

int readLine(char s[]) {
    if (!fgets(s, LIMIT + 2, stdin)) return 0;
    size_t len = strcspn(s, "\n");
    if (len > LIMIT) return 0;
    s[len] = '\0';
    return 1;
}

int main(void) {
    char s1[LIMIT + 2], s2[LIMIT + 2], temp[2 * LIMIT + 1];
    printf("Enter first string (up to 99 characters): ");
    if (!readLine(s1)) return 1;
    printf("Enter second string (up to 99 characters): ");
    if (!readLine(s2)) return 1;

    size_t len = strlen(s1);
    printf("Length of s1: %zu\n", len);
    strcpy(temp, s1);
    for (size_t i = 0; i < len / 2; i++) {
        char c = temp[i];
        temp[i] = temp[len - 1 - i];
        temp[len - 1 - i] = c;
    }
    printf("Reverse of s1: %s\n", temp);
    printf("s1 is %s\n", strcmp(s1, temp) == 0 ? "a palindrome" : "not a palindrome");

    int vowels = 0;
    for (size_t i = 0; i < len; i++) {
        if (strchr("aeiouAEIOU", s1[i])) vowels++;
    }
    printf("Vowels in s1: %d\n", vowels);
    printf("s1 compared with s2: %s\n", strcmp(s1, s2) == 0 ? "equal" : "not equal");

    strcpy(temp, s1);
    strcat(temp, s2);
    printf("Concatenation: %s\n", temp);

    for (size_t i = 0; i < len; i++) s1[i] = (char)toupper((unsigned char)s1[i]);
    printf("s1 in uppercase: %s\n", s1);
    return 0;
}
