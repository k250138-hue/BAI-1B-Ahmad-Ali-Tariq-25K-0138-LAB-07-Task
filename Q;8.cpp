#include <stdio.h>

int main() {
    char str[100];

    printf("Enter any characters (alphabets will stop the input):\n");
    scanf("%[^A-Za-z]", str);  // Reads everything except A–Z and a–z

    printf("\nYou entered these non-alphabetic characters:\n");
    printf("%s\n", str);

    return 0;
}

