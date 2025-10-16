#include <stdio.h>

int main() {
    int arr[10];
    int i, searchNum, count = 0;
    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter number to search: ");
    scanf("%d", &searchNum);
    for (i = 0; i < 10; i++) {
        if (arr[i] == searchNum) {
            count++;
        }
    }
    if (count > 0) {
        printf("%d occurred %d time(s) in the array.\n", searchNum, count);
    } else {
        printf("Number not found.\n");
    }

    return 0;
}

