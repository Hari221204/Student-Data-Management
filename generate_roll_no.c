#include "header.c"

int generate_roll_no(SD *ptr)
{
    int max = 1000;

    while (ptr != NULL)
    {
        if (ptr->roll_no > max)
        {
            max = ptr->roll_no;
        }

        ptr = ptr->next;
    }

    if (max >= 9999)
    {
        return 0;
    }

    return max + 1;
}
