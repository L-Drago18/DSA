#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// PUSH Operation
void push(int value) {
  if (top == MAX - 1) {
    printf("Stack Overflow\n");
  } else {
    top++;
    stack[top] = value;
    printf("Inserted: %d\n", value);
  }
}

// POP Operation
void pop() {
  if (top == -1) {
    printf("Stack Underflow\n");
  } else {
    printf("Deleted: %d\n", stack[top]);
    top--;
  }
}

// PEEK Operation
void peek() {
  if (top == -1) {
    printf("Stack is Empty\n");
  } else {
    printf("Top Element: %d\n", stack[top]);
  }
}

// DISPLAY Operation
void display() {
  int i;
  if (top == -1) {
    printf("Stack is Empty\n");
  } else {
    printf("Stack Elements:\n");
    for (i = top; i >= 0; i--) {
      printf("%d\n", stack[i]);
    }
  }
}

// MAIN FUNCTION using while loop
int main() {
  int choice, value;

  // while loop start aagudhu
  while (1) {
    printf("\n--- STACK MENU ---\n");
    printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 5) {
      printf("Exiting...\n");
      break; // Loop-ah vittu veliya vara break use panrom
    }

    switch (choice) {
    case 1:
      printf("Enter value: ");
      scanf("%d", &value);
      push(value);
      break;

    case 2:
      pop();
      break;

    case 3:
      peek();
      break;

    case 4:
      display();
      break;

    default:
      printf("Invalid Choice mapla! Try again.\n");
    }
  }

  return 0;
}