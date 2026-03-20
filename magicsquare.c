#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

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

// Checks if number is in a square
bool contains(int square[3][3], int num) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (square[i][j] == num) {
                return true;
            }
        }
    }
    return false;
}

// Creates a 3x3 square with unique numbers from 1 to 9
void make_3x3(int square[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int num = rand() % 9 + 1;

            // while the number is already in the square, make a new one.
            while (contains(square, num)) {
                num = rand() % 9 + 1;
            }
            
            square[i][j] = num;
        }
    }
}


int main(void) {

    // seed random generator
    time_t t;
    srand((unsigned) time(&t));

    int square[3][3] = {0};
    int attempts = 0;

    while (true) {
        make_3x3(square);
        attempts++;

        // check if square is magic
        if (is_magic_square(square)) {
            break;
        }

        // reset square
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                square[i][j] = 0;
            }
        }
    }

    printf("Found a magic square after %d attempts:\n", attempts);

    printf("[%d %d %d]\n", square[0][0], square[0][1], square[0][2]);
    printf("[%d %d %d]\n", square[1][0], square[1][1], square[1][2]);
    printf("[%d %d %d]\n", square[2][0], square[2][1], square[2][2]);

    return 0;
}