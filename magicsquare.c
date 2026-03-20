#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool is_magic_square(int square[3][3]) {

    // Check row and columns 
    for (int i = 0; i < 3; i++) {
        int rowsum = 0;
        int colsum = 0;

        for (int j = 0; j < 3; j++) {
            rowsum += square[i][j];
            colsum += square[j][i];
        }

        if (rowsum != 15 || colsum != 15) {
            return false;
        }
    }

    // Check diagonals
    if (square[0][0] + square[1][1] + square[2][2] != 15 || square[0][2] + square[1][1] + square[2][0] != 15) {
        return false;
    }

    return true;
}

int main(void) {

    int square[3][3] = { {8, 1, 6}, {3, 5, 7}, {4, 9, 2} };

    if (is_magic_square(square)) {
        printf("Correct magic square\n");
    } else {
        printf("Not a magic square\n");
    }

    return 0;
}