#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void delete_all_record(SLL **ptr)
{
    int c = 0;
    SLL *del;

    if(*ptr == NULL)
    {
        printf("No records found\n");
        return;
    }

    del = *ptr;

    while(del)
    {
        *ptr = del->next;

        free(del);

        c++;

        del = *ptr;
    }

    printf("%d records deleted successfully\n", c);
}
