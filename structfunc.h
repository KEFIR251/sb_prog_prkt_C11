#ifndef STRUCTFUNC_H
#define STRUCTFUNC_H
#define MAXDATASIZE 101
#define MAXARRSIZE 10

struct game {
    char name[MAXDATASIZE];
    char genre[MAXDATASIZE];
    char author[MAXDATASIZE];
    char platform[MAXDATASIZE];
    char rel_date[MAXDATASIZE];
};

void scan_structgame(struct game *p);
void printf_structgame(const struct game *p);

#endif