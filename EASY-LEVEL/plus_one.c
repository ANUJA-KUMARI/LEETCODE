 #include <stdlib.h>

int* plusOne(int* digits, int digitsSize, int* returnSize)
{
    int n = digitsSize;

    for (int i = n - 1; i >= 0; i--)
    {
        if (digits[i] < 9)
        {
            digits[i]++;

            *returnSize = n;

            return digits;
        }
        else
        {
            digits[i] = 0;
        }
    }
    int *result = malloc((n + 1) * sizeof(int));

    result[0] = 1;
    for (int i = 1; i < n + 1; i++)
    {
        result[i] = 0;
    }
    *returnSize = n + 1;

    return result;
}
