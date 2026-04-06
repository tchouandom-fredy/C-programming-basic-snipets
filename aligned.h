#ifndef ALIGNED_H
#define ALIGNED_H


typedef struct Tboard{
    char cells[5][5];
} TBoard;

// Function to empty the grid (fill with spaces)
void empty_grid(TBoard *A) {
	int i,j;
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 5; j++) {
            A->cells[i][j] = ' ';
        }
    }
}

// Function to check if 4 discs are aligned
int is_aligned(TBoard A) {
    char curr;
	int i,j;
    // Check horizontal alignments
    for(i= 0; i < 5; i++) {
        for(j = 0; j < 2; j++) {
            curr = A.cells[i][j];  // Fixed
            if(curr != ' ' &&
               curr == A.cells[i][j+1] &&
               curr == A.cells[i][j+2] &&
               curr == A.cells[i][j+3]) {
                return 1;
            }
        }
    }

    // Check vertical alignments
    for( i = 0; i < 2; i++) {
        for(j = 0; j < 5; j++) {
            curr = A.cells[i][j];  // Fixed
            if(curr != ' ' &&
               curr == A.cells[i+1][j] &&
               curr == A.cells[i+2][j] &&
               curr == A.cells[i+3][j]) {
                return 1;
            }
        }
    }

    // Check diagonal (top-left to bottom-right)
    for( i = 0; i < 2; i++) {
        for( j = 0; j < 2; j++) {
            curr = A.cells[i][j];  // Fixed
            if(curr != ' ' &&
               curr == A.cells[i+1][j+1] &&
               curr == A.cells[i+2][j+2] &&
               curr == A.cells[i+3][j+3]) {
                return 1;
            }
        }
    }

    // Check diagonal (top-right to bottom-left)
    for( i = 0; i < 2; i++) {
        for( j = 3; j < 5; j++) {
            curr = A.cells[i][j];  // Fixed
            if(curr != ' ' &&
               curr == A.cells[i+1][j-1] &&
               curr == A.cells[i+2][j-2] &&
               curr == A.cells[i+3][j-3]) {
                return 1;
            }
        }
    }

    return 0;  // No alignment found
}

#endif
