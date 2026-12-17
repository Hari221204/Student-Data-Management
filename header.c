#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct stu
{
    int roll_no;
    char name[20];
    float mark;
    struct stu *next;
} SD;

void insert_data(SD **);
void display_data(SD *);
void modify_data(SD *);
void delete_data(SD **);
void sort_data(SD *);
void save_data(SD *);
void load_data(SD **);

int generate_roll_no(SD *);
