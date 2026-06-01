#include <stdio.h>

int main() {
    int P, N;
    float D;
    
    // Input: Price per packet, Number of packets, Discount percentage
    scanf("%d %d %f", &P, &N, &D);
    
    // Calculate values
    int total = P * N;
    float discount_amount = (total * D) / 100;
    float final_amount = total - discount_amount;
    
    // Print decorated invoice
   /* printf("");
    printf("\t\t*********************************");
    printf("\t\t*    DIWALI FIREWORKS     *");
    printf("\t\t*     FESTIVE INVOICE       *");
    printf("\t\t*********************************");
    printf("");
    printf("\t-----------------------------------------");
    printf("\tPrice per packet:\t\t%d Rs", P);
    printf("\tNumber of packets:\t\t%d", N);
    printf("\t-----------------------------------------");
    printf("\tSubtotal:\t\t\t%d Rs", total);
    printf("\tDiscount:\t\t\t%.2f%%", D);
    printf("\tDiscount Amount:\t\t%.2f Rs", discount_amount);
    printf("\t-----------------------------------------");
    printf("\tFinal Amount:\t\t\t%.2f Rs", final_amount);
    printf("\t-----------------------------------------");
    printf("");
    printf("\t    Thank you for shopping! ");
    printf("\t    Happy Diwali! ");
    printf("");
    printf("a");  // Beep sound*/

    printf("*** DIWALI FIREWORKS ***\nITEM PRICE:\t%drupees\n",P);
    printf("QUANTITY:  %d\n",N);
    printf("DISCOUNT:  %0.2f%%\n",D);
    printf("TOTAL:\t\t%0.2frupees\n",final_amount);
    printf("\\a");
    
    return 0;
}