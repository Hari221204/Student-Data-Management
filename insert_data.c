#include "header.c"

void insert_data(SD **ptr)
{
    SD *temp, *last;
    int op;
    do
    {
        temp = malloc(sizeof(SD));
        if (temp == NULL) { printf("Memory allocation failed\n"); return; }
        temp->roll_no = generate_roll_no(*ptr);
        if (temp->roll_no == 0) { free(temp); printf("Roll number limit reached\n"); return; }
        printf("Generated Roll No: %d\n", temp->roll_no);
        printf("Enter name and marks: ");
        if (scanf("%19s %f", temp->name, &temp->mark) != 2)
        { free(temp); printf("Invalid input\n"); return; }
        temp->next = NULL;
        if (*ptr == NULL) *ptr = temp;
        else
        {
            last = *ptr;
            while (last->next != NULL) last = last->next;
            last->next = temp;
        }
        printf("Student inserted successfully\n");
        save_data(*ptr);
        display_data(*ptr);
        printf("\n+--------+--------------------------------+\n");
        printf("| %-6s | %-30s |\n", "SI.No", "INSERT MENU");
        printf("+--------+--------------------------------+\n");
        printf("| %-6d | %-30s |\n", 1, "Add Another Student");
        printf("| %-6d | %-30s |\n", 2, "Main Menu");
        printf("+--------+--------------------------------+\n");
        printf("Enter your choice: ");
        if (scanf("%d", &op) != 1) return;
        if (op != 1 && op != 2) printf("Invalid choice; returning to main menu\n");
    } while (op == 1);
}
