#include <stdio.h>

/* One pass: remember the lowest price seen so far (best day to buy),
   and treat every day as a possible selling day.
   Time O(n), auxiliary space O(1). */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int minPrice = prices[0];
    int best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];              /* cheaper buy day found */
        } else if (prices[i] - minPrice > best) {
            best = prices[i] - minPrice;       /* better profit found */
        }
    }
    return best;
}

int main(void) {
    int p1[] = {7, 1, 5, 3, 6, 4};
    int p2[] = {7, 6, 4, 3, 1};
    int p3[] = {5};            /* edge case: one price */
    int p4[] = {3, 8, 2, 9};   /* new case: best buy is a later, lower price */
    printf("Test 1: %d\n", maxProfit(p1, (int)(sizeof p1 / sizeof p1[0])));
    printf("Test 2: %d\n", maxProfit(p2, (int)(sizeof p2 / sizeof p2[0])));
    printf("Test 3: %d\n", maxProfit(p3, (int)(sizeof p3 / sizeof p3[0])));
    printf("Test 4: %d\n", maxProfit(p4, (int)(sizeof p4 / sizeof p4[0])));
    return 0;
}
