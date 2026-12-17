#include "header.c"

void sort_data(SD *ptr)
{
    SD *i, *j;
    int op, flag, roll_no;
    char name[20];
    float mark;

    if (ptr == NULL)
    {
        printf("No student records found\n");
        return;
    }

    printf("\n+--------+--------------------------------+\n");
    printf("| %-6s | %-30s |\n", "SI.No", "SORT MENU");
    printf("+--------+--------------------------------+\n");
    printf("| %-6d | %-30s |\n", 1, "Marks - Descending Order");
    printf("| %-6d | %-30s |\n", 2, "Name - Ascending Order");
    printf("| %-6d | %-30s |\n", 3, "Roll No - Ascending Order");
    printf("| %-6d | %-30s |\n", 4, "Main Menu");
    printf("+--------+--------------------------------+\n");
    printf("Enter your choice: ");
    if (scanf("%d", &op) != 1)
        return;
    if (op == 4)
        return;
    if (op < 1 || op > 3)
    {
        printf("Invalid choice\n");
        return;
    }

    for (i = ptr; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            flag = 0;
            switch (op)
            {
                case 1: if (i->mark < j->mark) flag = 1; break;
                case 2: if (strcmp(i->name, j->name) > 0) flag = 1; break;
                case 3: if (i->roll_no > j->roll_no) flag = 1; break;
            }
            if (flag == 1)
            {
                roll_no = i->roll_no;
                i->roll_no = j->roll_no;
                j->roll_no = roll_no;

                strcpy(name, i->name);
                strcpy(i->name, j->name);
                strcpy(j->name, name);

                mark = i->mark;
                i->mark = j->mark;
                j->mark = mark;
            }
        }
    }
    printf("Student data sorted successfully\n");
    save_data(ptr);
    display_data(ptr);
}
