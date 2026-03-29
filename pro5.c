#include <stdio.h>

int main() {
  int n, key;
  int arr[100];
  int i;
  int low = 0, high, mid;
  int found = -1;

  // Input size
  printf("Enter number of elements: ");
  scanf("%d", &n);

  high = n - 1;

  // Input sorted array
  printf("Enter sorted elements:\n");
  for (i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  // Input key
  printf("Enter element to search: ");
  scanf("%d", &key);

  // Binary Search
  while (low <= high) {
    mid = low + (high - low) / 2;

    if (arr[mid] == key) {
      found = mid;
      break;
    } else if (key < arr[mid]) {
      high = mid - 1;
    } else {
      low = mid + 1;
    }
  }

  // Output
  if (found != -1) {
    printf("Element found at position %d\n", found + 1);
  } else {
    printf("Element not found\n");
  }

  return 0;
}