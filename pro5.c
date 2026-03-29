#include <stdio.h>

int main() {
  int n, key;

  // Input size
  printf("Enter number of elements: ");
  scanf("%d", &n);

  int arr[n];

  // Input sorted array
  printf("Enter sorted elements:\n");
  for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  // Input key
  printf("Enter element to search: ");
  scanf("%d", &key);

  int low = 0, high = n - 1, mid;
  int found = -1;

  // Binary Search
  while (low <= high) {
    mid = (low + high) / 2;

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