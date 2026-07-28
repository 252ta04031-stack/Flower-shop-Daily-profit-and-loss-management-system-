#include <stdio.h>

int main() {
    int costPerFlower = 100;
    int sellingPrice;
    int flowersBought, flowersSold;
    int totalCost, totalSales, profit, loss;

    printf("==== Flower Shop Management System ====\n");

    printf("Enter number of flowers bought: ");
    scanf("%d", &flowersBought);

    printf("Enter number of flowers sold: ");
    scanf("%d", &flowersSold);

    printf("Enter selling price per flower: ");
    scanf("%d", &sellingPrice);

    totalCost = flowersBought * costPerFlower;
    totalSales = flowersSold * sellingPrice;

    printf("\n----- Daily Report -----\n");
    printf("Purchase Cost : %d\n", totalCost);
    printf("Sales Amount  : %d\n", totalSales);

    // Fixed logic blocks
    if (totalSales > totalCost) {
        profit = totalSales - totalCost;
        printf("Profit        : %d\n", profit);
    } else if (totalSales < totalCost) {
        loss = totalCost - totalSales;
        printf("Loss          : %d\n", loss);
    } else {
        printf("No Profit, No Loss\n");
    }

    return 0;
}
