#include <stdio.h>

int main() {
    int order = 0, time = 0;
    float cost = 0;

    printf("WELCOME TO FIIFI'S ICE CREAM SHOP\nWhat would you like to order?\n");

    do {

        int flavour = 0, topping = 0, size = 0;

        printf("1 - Vanilla\n2 - Strawberry\n3 - Chocolate\n4 - Mango\n5 - Enquiries\n");
        scanf("%d", &flavour);

        printf("1 - small\n2 - large\n");
        scanf("%d", &size);

        if (flavour >= 1 && flavour <= 4) {
            if (size == 1 || size == 2) {
                if (flavour == 1) {
                    if (size == 1) {
                        printf("Order: Small Vanilla\n");
                        cost += 5;
                        time += 2;
                    } else {
                        printf("Order: Large Vanilla\n");
                        cost += 8;
                        time += 3;
                    }
                } else if (flavour == 2) {
                    if (size == 1) {
                        printf("Order: Small Strawberry\n");
                        cost += 5;
                        time += 2;
                    } else {
                        printf("Order: Large Strawberry\n");
                        cost += 8;
                        time += 3;
                    }
                } else if (flavour == 3) {
                    if (size == 1) {
                        printf("Order: Small Chocolate\n");
                        cost += 6;
                        time += 2;
                    } else {
                        printf("Order: Large Chocolate\n");
                        cost += 9;
                        time += 3;
                    }
                } else {
                    if (size == 1) {
                        printf("Order: Small Mango\n");
                        cost += 7;
                        time += 2;
                    } else {
                        printf("Order: Large Mango\n");
                        cost += 10;
                        time += 3;
                    }
                }
            } else
                printf("Invalid size entry\n");
        } else if (flavour == 5)
            printf("A customer service agent will be with you soon\n");
        else
            printf("Invalid flavour entry\n");

        int toppings = 0;
        do {
            printf("Select a topping:\n1 - Sprinkles\n2 - Whipped cream\n3 - Chopped Nuts\n4 - Coconut Shavings\n5 - Done / No topping\n");
            scanf("%d", &topping);

            if (topping >= 1 && topping <= 4) {
                if (topping == 1) {
                    printf("Topping: Sprinkles\n");
                    cost += 2;
                    time += 1;
                } else if (topping == 2) {
                    printf("Topping: Whipped cream\n");
                    cost += 3;
                    time += 1;
                } else if (topping == 3) {
                    printf("Topping: Chopped Nuts\n");
                    cost += 4;
                    time += 2;
                } else {
                    printf("Topping: Coconut Shavings\n");
                    cost += 5;
                    time += 2;
                }
                toppings++;
            } else if (topping == 5)
                toppings = 0;
            else
                printf("Invalid topping entry\n");

        } while (toppings > 0);

        int more = 0;
        printf("Would you like anything else?\n1 - Yes\n2 - No\n");
        scanf("%d", &more);

        if (more == 1)
            order++;
        else if (more == 2) {
            order = 0;
            printf("Total Cost: GHS %.2f\nTotal Waiting Time: %d mins\n", cost, time);
        }

    } while (order > 0);
    printf("Kindly wait for your order\n");

    for (int i = time; i >= 0; i--)
        printf("%d\n", i);

    printf("\nHere is your order\n Thanks for coming to Fiifi's Ice Cream\n");

    int count = time;
    while (count >= 0) {
        printf("%d\n", count);
        count--;
    }

    return 0;
}
