#include "header.c"

void save_data(SD *ptr)
{
    FILE *fp;
    int sno = 1;
    fp = fopen("student.csv", "w");
    if (fp == NULL)
    {
        printf("Unable to open file\n");
        return;
    }
    fprintf(fp, "SI.No,Roll No,Name,Marks\n");
    while (ptr != NULL)
    {
        fprintf(fp, "%d,%d,%s,%.2f\n", sno++, ptr->roll_no, ptr->name, ptr->mark);
        ptr = ptr->next;
    }
    if (fclose(fp) == EOF)
    {
        printf("Error saving data\n");
        return;
    }
    printf("Data saved successfully\n");
}
