#include "header.c"

int main(void)
{
    SD *hptr = NULL, *temp;
    int op, choice, c;

    load_data(&hptr);

    while (1)
    {
        printf("\n+--------+--------------------------------+\n");
        printf("| %-39s |\n", "STUDENT MANAGEMENT SYSTEM");
        printf("+--------+--------------------------------+\n");
        printf("| %-6s | %-30s |\n", "SI.No", "Options");
        printf("+--------+--------------------------------+\n");
        printf("| %-6d | %-30s |\n", 1, "Insert Student Details");
        printf("| %-6d | %-30s |\n", 2, "Display Student Details");
        printf("| %-6d | %-30s |\n", 3, "Modify Student Details");
        printf("| %-6d | %-30s |\n", 4, "Delete Student Details");
        printf("| %-6d | %-30s |\n", 5, "Sort Student Details");
        printf("| %-6d | %-30s |\n", 6, "Exit");
        printf("+--------+--------------------------------+\n");
        printf("Enter your choice: ");
        if (scanf("%d", &op) != 1)
        {
            if (feof(stdin)) break;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Invalid input\n");
            continue;
        }
        switch (op)
        {
            case 1: insert_data(&hptr); break;
            case 2: display_data(hptr); break;
            case 3: modify_data(hptr); break;
            case 4: delete_data(&hptr); break;
            case 5: sort_data(hptr); break;
            case 6: goto exit_program;
            default: printf("Invalid choice\n"); continue;
        }
        while (1)
        {
            printf("\nDo you want to exit or go to Main Menu?\n");
            printf("\n1. Main Menu\n2. Exit\n");
            printf("\nEnter your choice: ");
            if (scanf("%d", &choice) != 1)
            {
                if (feof(stdin)) goto exit_program;
                while ((c = getchar()) != '\n' && c != EOF);
                printf("Invalid input\n");
                continue;
            }
            if (choice == 1) break;
            if (choice == 2) goto exit_program;
            printf("Invalid choice\n");
        }
    }
exit_program:
    while (hptr != NULL)
    {
        temp = hptr;
        hptr = hptr->next;
        free(temp);
    }
    printf("\nThank you\n");
    return 0;
}
