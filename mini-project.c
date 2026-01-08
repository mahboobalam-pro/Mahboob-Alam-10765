#include <stdio.h>

int main() {
    int units;
    float bill = 0;

    // Step 1: User se total units input lena
    printf("Enter total units consumed: ");
    scanf("%d", &units);

    // Step 2–6: Slab-wise calculation
    if (units <= 50) {
        bill = units * 3.0;          // First 50 units @ 3 Rs/unit
    }
    else if (units <= 100) {
        bill = (50 * 3.0) +          // First 50 units
               ((units - 50) * 5.0); // Next units @ 5 Rs/unit
    }
    else if (units <= 200) {
        bill = (50 * 3.0) +           // First 50 units
               (50 * 5.0) +           // Next 50 units
               ((units - 100) * 7.0); // Remaining units @ 7 Rs/unit
    }
    else {
        bill = (50 * 3.0) +            // First 50 units
               (50 * 5.0) +            // Next 50 units
               (100 * 7.0) +           // Next 100 units
               ((units - 200) * 10.0); // Above 200 units @ 10 Rs/unit
    }

    // Step 7–10: Final bill display
    printf("Total Electricity Bill = Rs %.2f\n", bill);

    return 0;
}
