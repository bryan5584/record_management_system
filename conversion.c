#include <stdio.h>
#include <string.h>
#include "conversion.h"
#ifndef CONVERSION_H
#define CONVERSION_H

void decimalVersBinaire(int n, char *result);
void decimalVersHexadecimal(int n, char *result);

#endif


void decimalVersBinaire(int n, char *result) {
    int i = 0;
    if (n == 0) {
        strcpy(result, "0");
        return;
    }
    while (n > 0) {
        result[i++] = (n % 2) + '0';
        n = n / 2;
    }
    result[i] = '\0';

    // Inverser le résultat
    int len = strlen(result);
    for (int j = 0; j < len / 2; j++) {
        char tmp = result[j];
        result[j] = result[len - j - 1];
        result[len - j - 1] = tmp;
    }
}

void decimalVersHexadecimal(int n, char *result) {
    sprintf(result, "%X", n);
}
