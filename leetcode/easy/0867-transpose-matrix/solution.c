#include <stdlib.h>

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** transpose(int** matrix, int matrixSize, int* matrixColSize, int* returnSize, int** returnColumnSizes) {
    int m = matrixSize;
    int n = matrixColSize[0];

    // Transposed matrix has 'n' rows and 'm' columns
    *returnSize = n;
    *returnColumnSizes = (int*)malloc(n * sizeof(int));
    int** res = (int**)malloc(n * sizeof(int*));

    for (int j = 0; j < n; j++) {
        (*returnColumnSizes)[j] = m;
        res[j] = (int*)malloc(m * sizeof(int));
    }

    // Flip indices: element at (i, j) moves to (j, i)
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            res[j][i] = matrix[i][j];
        }
    }

    return res;
}