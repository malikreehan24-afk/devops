#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s! Welcome to DevOps C App\n", name);
}

int add(int a, int b) {
    return a + b;
}

int main() {
    int choice;
    printf("Choose option:\n");
    printf("1. Greet User\n");
    printf("2. Calculator\n");
    scanf("%d", &choice);

    if (choice == 1) {
        greetUser();
    } else if (choice == 2) {
        int x, y;
        printf("Enter two numbers: ");
        scanf("%d %d", &x, &y);
        printf("Sum = %d\n", add(x, y));
    }
    return 0;
}
