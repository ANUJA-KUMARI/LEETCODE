 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* addBinary(char* a, char* b) {

    char *A = a;
    size_t len1 = strlen(a);

    char *B = b;
    size_t len2 = strlen(b);

    int carry = 0;
    int n;

    if (len1 >= len2) {
        n = len1 + 1;
    }
    else {
        n = len2 + 1;
    }

    char *result = malloc((n + 1) * sizeof(char));

    int i = len1 - 1;
    int j = len2 - 1;
    int k = n - 1;

    result[n] = '\0';

    while (i >= 0 || j >= 0 || carry) {

        int sum = carry;

        if (i >= 0) {
            sum += A[i] - '0';
            i--;
        }

        if (j >= 0) {
            sum += B[j] - '0';
            j--;
        }

        if (sum == 0) {
            result[k] = '0';
            carry = 0;
        }
        else if (sum == 1) {
            result[k] = '1';
            carry = 0;
        }
        else if (sum == 2) {
            result[k] = '0';
            carry = 1;
        }
        else {
            result[k] = '1';
            carry = 1;
        }

        k--;
    }

    memmove(result, result + k + 1, n - k);

    return result;
}