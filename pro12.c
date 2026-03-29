#include <stdio.h>

#define MAX 10

int board[MAX][MAX];
int n;

// Function to check if safe
int isSafe(int row, int col) {
  int i, j;
  // Check column
  for (i = 0; i < row; i++)
    if (board[i][col])
      return 0;

  // Check left diagonal
  for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
    if (board[i][j])
      return 0;

  // Check right diagonal
  for (i = row, j = col; i >= 0 && j < n; i--, j++)
    if (board[i][j])
      return 0;

  return 1;
}

// Print solution
void printSolution() {
  int i, j;
  printf("\nSolution:\n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      printf("%d ", board[i][j]);
    }
    printf("\n");
  }
}

// Backtracking function
void solve(int row) {
  int col;
  if (row == n) {
    printSolution();
    return;
  }

  for (col = 0; col < n; col++) {
    if (isSafe(row, col)) {
      board[row][col] = 1; // Place queen
      solve(row + 1);      // Recur
      board[row][col] = 0; // Backtrack
    }
  }
}

// MAIN
int main() {
  printf("Enter value of N: ");
  scanf("%d", &n);

  solve(0);

  return 0;
}