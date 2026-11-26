#include <stdio.h>
#include <stdlib.h>
#include "student.h"

// Count nodes

/*int countnode(SLL *ptr)
{
    int c = 0;

    while(ptr)
    {
        c++;
        ptr = ptr->next;
    }

    return c;
}

*/

// Reverse linked list

void reverse_link(SLL **ptr)
{
    if(*ptr == NULL)
    {
        printf("No record found\n");
        return;
    }

    int i, c = countnode(*ptr);

    if(c > 1)
    {
        SLL **a = malloc(sizeof(SLL *) * c);

        if(a == NULL)
        {
            printf("Memory allocation failed\n");
            return;
        }

        // Storing addresses in array

        SLL *t;

        t = *ptr;

        for(i = 0; i < c; i++)
        {
            a[i] = t;
            t = t->next;
        }

        // Change the link positions

        for(i = c-1; i > 0; i--)
        {
            a[i]->next = a[i-1];
        }

        a[0]->next = NULL;

        // Update head pointer

        *ptr = a[c-1];

        free(a);
    }

    printf("List reversed successfully\n");
}
