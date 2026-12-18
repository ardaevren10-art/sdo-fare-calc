#include <stdio.h>
#include <stdlib.h>

// quick draft, fee rules probably need a second look
int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("usage: %s <price> <days>\n", argv[0]);
        return 1;
    }

    double price = atof(argv[1]);
    int days = atoi(argv[2]);
    double rate;

    if (days >= 30) {
        rate = 0.95;
    } else if (days >= 14) {
        rate = 0.85;
    } else {
        rate = 0.70;
    }

    printf("refund: %.2f\n", price * rate);
    return 0;
}
