#include <stdio.h>
#include <string.h>

#define DIGITS 8
#define SIZE (DIGITS + 1)

void Numeric2Char(char A[], int numeric) {
    for (int i = DIGITS - 1; i >= 0; i--) {
        A[i] = (numeric % 10) + '0';
        numeric /= 10;
    }
    A[DIGITS] = '\0';
}

int Char2Numeric(char A[]) {
    int num = 0;
    for (int i = 0; i < DIGITS; i++) {
        num = num * 10 + (A[i] - '0');
    }
    return num;
}

int main() {
    char arr[SIZE + 1];
    int choice;

    printf("-- Number <-> String Converter --\n");
    printf("1) Integer to string\n");
    printf("2) String to integer\n");
    printf("Your choice(Pick 1 or 2): ");
    if (scanf("%1d", &choice) != 1) return 1;

    if (choice == 1) {
        int num;
        printf("Enter an %d digit number: ", DIGITS);
        if (scanf("%9d", &num) != 1 || num < 10000000 || num > 99999999) return 1;
        Numeric2Char(arr, num);
        printf("String form: %s\n", arr);
    }
    else if (choice == 2) {
        printf("Enter %d digits: ", DIGITS);
        if (scanf("%9s", arr) != 1 || strlen(arr) != DIGITS ||
            strspn(arr, "0123456789") != DIGITS) return 1;
        int converted = Char2Numeric(arr);
        printf("Integer form: %d\n", converted);
    }
    else {
        printf("Invalid choice\n");
    }

    return 0;
}
