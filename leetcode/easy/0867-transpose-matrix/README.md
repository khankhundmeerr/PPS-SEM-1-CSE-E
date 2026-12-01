# Transpose Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a 2D integer array `matrix`, return  *the  **transpose**  of*  `matrix`.

The  **transpose**  of a matrix is the matrix flipped over its main diagonal, switching the matrix's row and column indices.

 

Original
C
 **Example 1:** 

```
Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [[1,4,7],[2,5,8],[3,6,9]]

```

 **Example 2:** 

```
Input: matrix = [[1,2,3],[4,5,6]]
Output: [[1,4],[2,5],[3,6]]

```

 

 **Constraints:** 

- m == matrix.length
- n == matrix[i].length
- 1 <= m, n <= 1000
- 1 <= m * n <= 105
- -109 <= matrix[i][j] <= 109

## Solution

**Language:** C  
**Runtime:** 1 ms (beats 9.12%)  
**Memory:** 15.8 MB (beats 62.48%)  
**Submitted:** 2026-12-01T08:59:48.967Z  

```c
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
```

---

[View on LeetCode](https://leetcode.com/problems/transpose-matrix/)