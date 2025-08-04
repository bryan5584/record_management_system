#include <stdio.h>
#include "conversion.h"

int main() {
    int decimal = 42;
    char binaire[33];
    char hexadecimal[9];

    decimalVersBinaire(decimal, binaire);
    decimalVersHexadecimal(decimal, hexadecimal);

    printf("Décimal : %d\n", decimal);
    printf("Binaire : %s\n", binaire);
    printf("Hexadécimal : %s\n", hexadecimal);

    return 0;
}
