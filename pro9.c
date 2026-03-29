#include <stdio.h>

// Structure for items
struct Item {
    int profit, weight;
    float ratio;
};

// Swap function
void swap(struct Item *a, struct Item *b) {
    struct Item temp = *a;
    *a = *b;
    *b = temp;
}

// Sort items by ratio (Descending)
void sort(struct Item arr[], int n) {
    int i, j;
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i].ratio < arr[j].ratio) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

int main() {
    int n, capacity, i;
    struct Item arr[100];
    float totalProfit = 0.0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter profit and weight:\n");
    for(i = 0; i < n; i++) {
        scanf("%d %d", &arr[i].profit, &arr[i].weight);
        arr[i].ratio = (float)arr[i].profit / arr[i].weight;
    }

    printf("Enter capacity of knapsack: ");
    scanf("%d", &capacity);

    // Sort by ratio
    sort(arr, n);

    for(i = 0; i < n; i++) {
        if(arr[i].weight <= capacity) {
            totalProfit += arr[i].profit;
            capacity -= arr[i].weight;
        } else {
            totalProfit += arr[i].ratio * capacity;
            break;
        }
    }

    printf("Maximum Profit = %.2f\n", totalProfit);

    return 0;
}