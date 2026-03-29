#include <stdio.h>

#define MAX 10

int board[MAX][MAX];
int n;

// Function to check if safe
int isSafe(int row, int col) {
  // Check column
  for (int i = 0; i < row; i++)
    if (board[i][col])
      return 0;

  // Check left diagonal
  for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
    if (board[i][j])
      return 0;

  // Check right diagonal
  for (int i = row, j = col; i >= 0 && j < n; i--, j++)
    if (board[i][j])
      return 0;

  return 1;
}

// Print solution
void printSolution() {
  printf("\nSolution:\n");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      printf("%d ", board[i][j]);
    }
    printf("\n");
  }
}

// Backtracking function
void solve(int row) {
  if (row == n) {
    printSolution();
    return;
  }

  for (int col = 0; col < n; col++) {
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