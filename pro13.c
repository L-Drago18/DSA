#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int path[MAX];
int n;

// Check if vertex can be added
int isSafe(int v, int pos) {
  // Check adjacency
  if (graph[path[pos - 1]][v] == 0)
    return 0;

  // Check if already visited
  for (int i = 0; i < pos; i++)
    if (path[i] == v)
      return 0;

  return 1;
}

// Print solution
void printSolution() {
  printf("Cycle: ");
  for (int i = 0; i < n; i++)
    printf("%d ", path[i]);
  printf("%d\n", path[0]); // return to start
}

// Backtracking function
void solve(int pos) {
  if (pos == n) {
    if (graph[path[pos - 1]][path[0]] == 1)
      printSolution();
    return;
  }

  for (int v = 1; v < n; v++) {
    if (isSafe(v, pos)) {
      path[pos] = v;
      solve(pos + 1);
      path[pos] = -1; // backtrack
    }
  }
}

// MAIN
int main() {
  printf("Enter number of vertices: ");
  scanf("%d", &n);

  printf("Enter adjacency matrix:\n");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      scanf("%d", &graph[i][j]);
    }
  }

  for (int i = 0; i < n; i++)
    path[i] = -1;

  path[0] = 0; // start vertex

  solve(1);

  return 0;
}