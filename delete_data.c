#include "header.c"

void delete_data(SD **ptr)
{
    SD *temp = *ptr, *prev = NULL;
    int roll_no, op;

    if (*ptr == NULL)
    {
        printf("No student records found\n");
        return;
    }

    display_data(*ptr);
    printf("Enter Roll No to delete: ");
    if (scanf("%d", &roll_no) != 1)
        return;

    while (temp != NULL)
    {
        if (temp->roll_no == roll_no)
            break;
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Student not found\n");
        return;
    }

    printf("\n+----------------+----------------------+\n");
    printf("| Roll No        | %-20d |\n", temp->roll_no);
    printf("| Name           | %-20s |\n", temp->name);
    printf("| Marks          | %-20.2f |\n", temp->mark);
    printf("+----------------+----------------------+\n");

    printf("\n+--------+----------------------+\n");
    printf("| SI.No  | Delete Confirmation  |\n");
    printf("+--------+----------------------+\n");
    printf("| 1      | Confirm Delete       |\n");
    printf("| 2      | Cancel               |\n");
    printf("+--------+----------------------+\n");
    printf("Enter your choice: ");
    if (scanf("%d", &op) != 1)
        return;

    if (op != 1)
    {
        printf("Deletion cancelled\n");
        return;
    }

    if (prev == NULL)
        *ptr = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("Student deleted successfully\n");
    save_data(*ptr);
    display_data(*ptr);
}
