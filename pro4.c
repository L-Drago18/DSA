#include <stdio.h>

int main() {
  int n, key, found = -1;
  int arr[100];
  int i;

  // Input size
  printf("Enter number of elements: ");
  scanf("%d", &n);

  // Input elements
  printf("Enter elements:\n");
  for (i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  // Input key
  printf("Enter element to search: ");
  scanf("%d", &key);

  // Linear Search
  for (i = 0; i < n; i++) {
    if (arr[i] == key) {
      found = i;
      break;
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