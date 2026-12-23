
#include <stdlib.h>
#include <limits.h>

int divide(int dividend, int divisor)
{
    if (dividend == INT_MIN && divisor == -1)
        return INT_MAX;

    long long number = llabs((long long)dividend);
    long long n = llabs((long long)divisor);

    long long count = 0;

    while (number >= n)
    {
        long long temp = n;
        long long multiple = 1;

        while (number >= (temp << 1))
        {
            temp = temp << 1;
            multiple = multiple << 1;
        }

        number = number - temp;
        count = count + multiple;
    }

    if ((dividend < 0 && divisor > 0) ||
        (dividend > 0 && divisor < 0))
    {
        count = -count;
    }

    return (int)count;
}
