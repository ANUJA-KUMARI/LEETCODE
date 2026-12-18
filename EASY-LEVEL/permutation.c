#include <stdlib.h>

int **result;
int *path;
int *used;
int count;
int n;

void backtrack(int *nums, int depth)
{
    // Complete permutation
    if (depth == n)
    {
        result[count] = malloc(n * sizeof(int));

        for (int i = 0; i < n; i++)
        {
            result[count][i] = path[i];
        }

        count++;
        return;
    }

    // Try every element
    for (int i = 0; i < n; i++)
    {
        if (used[i] == 0)
        {
            used[i] = 1;

            path[depth] = nums[i];

            backtrack(nums, depth + 1);

            // Backtracking
            used[i] = 0;
        }
    }
}

int** permute(int* nums, int numsSize,
              int* returnSize, int** returnColumnSizes)
{
    n = numsSize;
    count = 0;

    // Calculate n!
    int total = 1;

    for (int i = 1; i <= n; i++)
    {
        total *= i;
    }

    result = malloc(total * sizeof(int *));
    path = malloc(n * sizeof(int));
    used = calloc(n, sizeof(int));

    backtrack(nums, 0);

    *returnSize = count;

    *returnColumnSizes = malloc(count * sizeof(int));

    for (int i = 0; i < count; i++)
    {
        (*returnColumnSizes)[i] = n;
    }

    free(path);
    free(used);

    return result;
}