#include <stdio.h>
#include <string.h>
#include "student.h"

int countnode(SLL *ptr)
{
    int count = 0;

    while(ptr != NULL)
    {
        count++;
        ptr = ptr->next;
    }

    return count;
}

void sort_record(SLL *ptr)
{
    int i, j, c;
    char ch;
    struct student *p1, *p2, t;

    if(ptr == NULL)
    {
        printf("No records found\n");
        return;
    }

    printf("N/n : Sort with Name\n");

    printf("P/p : Sort with Percentage\n");

    printf("Enter your choice: ");

    scanf(" %c", &ch);

    if(ch != 'N' && ch != 'n' && ch != 'P' && ch != 'p')
    {
        printf("Invalid choice\n");
        return;
    }

    c = countnode(ptr);

    p1 = ptr;

    for(i = 0; i < c-1; i++)
    {
        p2 = p1->next;

        for(j = 0; j < c-1-i; j++)
        {
            // Sort by Name

            if((ch == 'N' || ch == 'n') &&
               strcmp(p1->name, p2->name) > 0)
            {
                t.rollno = p1->rollno;
                strcpy(t.name, p1->name);
                t.percentage = p1->percentage;

                p1->rollno = p2->rollno;
                strcpy(p1->name, p2->name);
                p1->percentage = p2->percentage;

                p2->rollno = t.rollno;
                strcpy(p2->name, t.name);
                p2->percentage = t.percentage;
            }

            // Sort by Percentage

            else if((ch == 'P' || ch == 'p') &&
                    p1->percentage < p2->percentage)
            {
                t.rollno = p1->rollno;
                strcpy(t.name, p1->name);
                t.percentage = p1->percentage;

                p1->rollno = p2->rollno;
                strcpy(p1->name, p2->name);
                p1->percentage = p2->percentage;

                p2->rollno = t.rollno;
                strcpy(p2->name, t.name);
                p2->percentage = t.percentage;
            }

            p2 = p2->next;
        }

        p1 = p1->next;
    }

    printf("Sorting completed successfully\n");
}
