
#include <stdio.h>

int main(void) {
    int coins = 100;
    int choice, cost;

    printf("Coins: %d\n", coins);
    printf("1 Rope - 20 coins\n");
    printf("2 Map - 35 coins\n");
    printf("3 Tools - 50 coins\n");

    printf("Choose equipment: ");
    scanf("%d", &choice);

    if (choice == 1)
        cost = 20;
    else if (choice == 2)
        cost = 35;
    else if (choice == 3)
        cost = 50;
    else {
        printf("Invalid choice\n");
        return 0;
    }

    coins = coins - cost;

    printf("Remaining coins: %d\n", coins);

    if (coins > 0)
        printf("Mission can continue!\n");
    else
        printf("No coins remaining!\n");

    return 0;
}
