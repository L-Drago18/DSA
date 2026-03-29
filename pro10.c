#include <stdio.h>

#define INF 9999

int main() {
  int n, i, j, k;
  int dist[50][50];

  printf("Enter number of vertices: ");
  scanf("%d", &n);

  printf("Enter adjacency matrix:\n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      scanf("%d", &dist[i][j]);
    }
  }

  // Floyd-Warshall Algorithm
  for (k = 0; k < n; k++) {
    for (i = 0; i < n; i++) {
      for (j = 0; j < n; j++) {
        if (dist[i][k] != INF && dist[k][j] != INF && dist[i][k] + dist[k][j] < dist[i][j]) {
          dist[i][j] = dist[i][k] + dist[k][j];
        }
      }
    }
  }

  // Output
  printf("Shortest distance matrix:\n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      if (dist[i][j] == INF)
        printf("INF ");
      else
        printf("%d ", dist[i][j]);
    }
    printf("\n");
  }

  return 0;
}