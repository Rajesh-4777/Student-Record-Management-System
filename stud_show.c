#include "student.h"

void show_records(SLL *ptr)
{
    if (ptr == NULL)
    {
        printf("No records found\n");
        return;
    }

    while (ptr)
    {
        printf("%d  %s  %.2f\n",
               ptr->rollno,
               ptr->name,
               ptr->percentage);

        ptr = ptr->next;
    }
}
