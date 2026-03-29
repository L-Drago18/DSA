#include <limits.h>
#include <stdio.h>


#define MAX 20
#define INF 999999

int n;
int cost[MAX][MAX];
int dp[1 << MAX][MAX];

// Minimum function
int min(int a, int b) { return (a < b) ? a : b; }

int tsp(int mask, int pos) {
  // All cities visited
  if (mask == (1 << n) - 1)
    return cost[pos][0]; // return to start

  if (dp[mask][pos] != -1)
    return dp[mask][pos];

  int ans = INF;

  for (int city = 0; city < n; city++) {
    if ((mask & (1 << city)) == 0) {
      int newAns = cost[pos][city] + tsp(mask | (1 << city), city);
      ans = min(ans, newAns);
    }
  }

  return dp[mask][pos] = ans;
}

int main() {
  printf("Enter number of cities: ");
  scanf("%d", &n);

  printf("Enter cost matrix:\n");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      scanf("%d", &cost[i][j]);
    }
  }

  // Initialize dp
  for (int i = 0; i < (1 << n); i++) {
    for (int j = 0; j < n; j++) {
      dp[i][j] = -1;
    }
  }

  int result = tsp(1, 0); // start from city 0

  printf("Minimum travelling cost = %d\n", result);

  return 0;
}