#include "header.c"

void load_data(SD **ptr)
{
    FILE *fp;
    SD *temp;
    SD **last = ptr;
    int roll_no;
    char name[20], heading[100];
    float mark;
    fp = fopen("student.csv", "r");
    if (fp == NULL)
    {
        printf("No previous records found\n");
        return;
    }
    if (fgets(heading, sizeof(heading), fp) == NULL)
    {
        fclose(fp);
        return;
    }
    while (*last != NULL)
        last = &(*last)->next;
    while (fscanf(fp, "%*d,%d,%19[^,\n],%f", &roll_no, name, &mark) == 3)
    {
        temp = malloc(sizeof(SD));
        if (temp == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }
        temp->roll_no = roll_no;
        strcpy(temp->name, name);
        temp->mark = mark;
        temp->next = NULL;
        *last = temp;
        last = &temp->next;
    }
    fclose(fp);
    printf("Previous student records loaded\n");
}
