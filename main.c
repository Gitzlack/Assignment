#include <stdio.h>
#include "mylib.h"
#include "arraylib.h"

/*
 * Assignment by: Utkrisht Srivastava
 * Section: AE
 * Roll No: 65
 * Main program to test functions and arraylib
 */

void testFunctions() {
    int num;
    printf("Enter a number to test functions:\n");
    scanf("%d", &num);

    if (isArmstrong(num)) printf("%d is an Armstrong number.\n", num);
    else printf("%d is not an Armstrong number.\n", num);

    if (isAdams(num)) printf("%d is an Adams number.\n", num);
    else printf("%d is not an Adams number.\n", num);

    if (isPrimePalindrome(num)) printf("%d is a Prime Palindrome number.\n", num);
    else printf("%d is not a Prime Palindrome number.\n", num);
}

void testArrayLib() {
    int size, arr[100];
    printf("\nEnter size of array (max 100): ");
    scanf("%d", &size);
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) scanf("%d", &arr[i]);

    printf("Array elements: ");
    display(arr, size);

    printf("Max element index: %d\n", maxIndex(arr, size));
    printf("Min element index: %d\n", minIndex(arr, size));
    printf("Average of array: %.2f\n", average(arr, size));

    reverse(arr, size);
    printf("Reversed array: ");
    display(arr, size);

    sort(arr, size);
    printf("Sorted array: ");
    display(arr, size);

    int key;
    printf("Enter element to search: ");
    scanf("%d", &key);
    int pos = linearSearch(arr, size, key);
    if (pos != -1) printf("Element %d found at index %d\n", key, pos);
    else printf("Element %d not found in array\n", key);
}

int main() {
    int ch;
    do {
        printf("\nMenu:\n");
        printf("1. Test Number Functions\n");
        printf("2. Test Array Functions\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: testFunctions(); break;
            case 2: testArrayLib(); break;
            case 3: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 3);
    return 0;
}
