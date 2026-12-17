#include "header.c"

void modify_data(SD *ptr)
{
    SD *temp = ptr;
    int roll, op;
    char name[20];
    float mark;

    if (ptr == NULL)
    {
        printf("No student records found\n");
        return;
    }

    display_data(ptr);
    printf("Enter Roll No to modify: ");
    if (scanf("%d", &roll) != 1)
        return;

    while (temp != NULL && temp->roll_no != roll)
        temp = temp->next;

    if (temp == NULL)
    {
        printf("Student not found\n");
        return;
    }

    printf("\n+--------+--------------------------------+\n");
    printf("| SI.No  | MODIFY MENU                    |\n");
    printf("+--------+--------------------------------+\n");
    printf("| 1      | Modify Name                    |\n");
    printf("| 2      | Modify Marks                   |\n");
    printf("| 3      | Modify Name and Marks          |\n");
    printf("| 4      | Main Menu                      |\n");
    printf("+--------+--------------------------------+\n");
    printf("Enter your choice: ");
    if (scanf("%d", &op) != 1)
        return;

    switch (op)
    {
        case 1:
            printf("Enter new name: ");
            if (scanf("%19s", name) != 1) return;
            strcpy(temp->name, name);
            break;
        case 2:
            printf("Enter new marks: ");
            if (scanf("%f", &mark) != 1) return;
            temp->mark = mark;
            break;
        case 3:
            printf("Enter new name and marks: ");
            if (scanf("%19s %f", name, &mark) != 2) return;
            strcpy(temp->name, name);
            temp->mark = mark;
            break;
        case 4:
            return;
        default:
            printf("Invalid choice\n");
            return;
    }

    printf("Student modified successfully\n");
    save_data(ptr);
    display_data(ptr);
}
