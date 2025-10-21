#include <stdio.h>
#include "mylib.h"

/* Check if number is Armstrong */
int isArmstrong(int num) {
    int original = num, sum = 0, digit;
    while (num > 0) {
        digit = num % 10;
        sum += digit * digit * digit;
        num /= 10;
    }
    return sum == original;
}

/* Reverse digits of the number */
int reverseDigits(int num) {
    int rev = 0;
    while (num > 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }
    return rev;
}

/* Check if number is Adams: reverse of square equals square of reverse */
int isAdams(int num) {
    int square = num * num;
    int rev_num = reverseDigits(num);
    int rev_square = reverseDigits(square);
    return rev_square == rev_num * rev_num;
}

/* Check if number is prime */
int isPrime(int num) {
    if (num <= 1) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

/* Check if number is prime palindrome */
int isPrimePalindrome(int num) {
    if (!isPrime(num)) return 0;
    return num == reverseDigits(num);
}
