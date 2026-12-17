#include "header.c"

void display_data(SD *ptr)
{
    int sno = 1;

    if (ptr == NULL)
    {
        printf("No student records found\n");
        return;
    }

    printf("\n+--------+----------+----------------------+----------+\n");
    printf("| SI.No  | Roll No  | Name                 | Marks    |\n");
    printf("+--------+----------+----------------------+----------+\n");

    while (ptr != NULL)
    {
        printf("| %-6d | %-8d | %-20s | %8.2f |\n",
               sno++, ptr->roll_no, ptr->name, ptr->mark);
        ptr = ptr->next;
    }

    printf("+--------+----------+----------------------+----------+\n");
    printf("Total Students: %d\n", sno - 1);
}
