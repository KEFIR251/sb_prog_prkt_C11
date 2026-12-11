#include <stdio.h>
#include "structfunc.h"
// var0 Компьютерная игра
// ./main <input.txt >output.txt

int main(void) {
    struct game games[MAXARRSIZE];

    scan_structgame(&games[0]);
    printf_structgame(&games[0]);

    return 0;
}