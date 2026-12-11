#include <stdio.h>
#include "structfunc.h"

void scan_structgame(struct game *p) {
    for(int i = 0; i < MAXARRSIZE; i++) {
        fgets(p[i].name, MAXDATASIZE, stdin);
        fgets(p[i].genre, MAXDATASIZE, stdin);
        fgets(p[i].author, MAXDATASIZE, stdin);
        fgets(p[i].platform, MAXDATASIZE, stdin);
        fgets(p[i].rel_date, MAXDATASIZE, stdin);
    }
}

void printf_structgame(const struct game *p) {
    for(int i = 0; i < MAXARRSIZE; i++) {
        printf("Название: %s", p[i].name);
        printf("Жанр: %s", p[i].genre);
        printf("Автор: %s", p[i].author);
        printf("Платформа: %s", p[i].platform);
        printf("Год релиза: %s", p[i].rel_date);
        printf("\n");
    }
}