#include <stdio.h>

enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC
};

int main() {
    char *mNames[] = {
        "", "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
        "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"
    };

    for (int m = JAN; m <= DEC; m++) {
        if (m == FEB) {
            printf("%s - 28 or 29 days\n", mNames[m]);
        } else if (m == APR || m == JUN || m == SEP || m == NOV) {
            printf("%s - 30 days\n", mNames[m]);
        } else {
            printf("%s - 31 days\n", mNames[m]);
        }
    }

    return 0;
}
