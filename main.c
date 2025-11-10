#include <stdio.h>

int main() {
    int totalCustomers;
    char name[50];
    int roomType, days;
    char breakfast, wifi, gym;
    float roomRate = 0, baseFare, addServices = 0, subtotal, discount = 0, gst, finalBill;
    float totalRevenue = 0, highestBill = 0, lowestBill = 999999;
    int totalRooms = 0;

    printf("======== Smart Hotel Room Booking System ========\n");
    printf("Enter total number of customers: ");
    scanf("%d", &totalCustomers);

    for (int i = 1; i <= totalCustomers; i++) {
        printf("\n--- Customer %d ---\n", i);
        printf("Enter name: ");
        scanf("%s", name);

        printf("Enter room type (1-Deluxe, 2-Super Deluxe, 3-Suite): ");
        scanf("%d", &roomType);

        printf("Enter number of days: ");
        scanf("%d", &days);

        // Assign room rate
        if (roomType == 1)
            roomRate = 2500;
        else if (roomType == 2)
            roomRate = 4000;
        else if (roomType == 3)
            roomRate = 6000;
        else {
            printf("Invalid room type! Defaulting to Deluxe.\n");
            roomRate = 2500;
        }

        baseFare = roomRate * days;

        // Additional Services
        addServices = 0;
        printf("Breakfast (Y/N): ");
        scanf(" %c", &breakfast);
        if (breakfast == 'Y' || breakfast == 'y')
            addServices += 300 * days;

        printf("Wi-Fi (Y/N): ");
        scanf(" %c", &wifi);
        if (wifi == 'Y' || wifi == 'y')
            addServices += 100 * days;

        printf("Gym Access (Y/N): ");
        scanf(" %c", &gym);
        if (gym == 'Y' || gym == 'y')
            addServices += 200 * days;

        subtotal = baseFare + addServices;

        // Apply 10% discount if subtotal > 10000
        if (subtotal > 10000)
            discount = subtotal * 0.10;
        else
            discount = 0;

        subtotal -= discount;

        // Apply GST = 12%
        gst = subtotal * 0.12;
        finalBill = subtotal + gst;

        // Display individual bill
        printf("\nBase Fare: ₹%.0f", baseFare);
        printf("\nAdditional Services: ₹%.0f", addServices);
        printf("\nSubtotal: ₹%.0f", baseFare + addServices);
        printf("\nDiscount (10%%): ₹%.0f", discount);
        printf("\nGST (12%%): ₹%.0f", gst);
        printf("\nFinal Bill: ₹%.0f\n", finalBill);

        // Update summary
        totalRooms++;
        totalRevenue += finalBill;
        if (finalBill > highestBill)
            highestBill = finalBill;
        if (finalBill < lowestBill)
            lowestBill = finalBill;
    }

    // Hotel Summary
    printf("\n======== Hotel Summary ========\n");
    printf("Total Rooms Booked: %d\n", totalRooms);
    printf("Total Revenue: ₹%.0f\n", totalRevenue);
    printf("Highest Bill: ₹%.0f\n", highestBill);
    printf("Lowest Bill: ₹%.0f\n", lowestBill);
    printf("================================\n");

    return 0;
}