#include "student.h"

void add_record(SLL **ptr)
{
    SLL *new, *temp;
    int roll = 1;

  
    new = malloc(sizeof(SLL));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    // Find unused roll number
    while(1)
    {
        temp = *ptr;

        while(temp != NULL && temp->rollno != roll)
        {
            temp = temp->next;
        }

        if(temp == NULL)
            break;

        roll++;
    }

    new->rollno = roll;

    // Get student details
    printf("Enter name and percentage:\n");
    scanf(" %s", new->name);
    scanf("%f", &new->percentage);

    new->next = *ptr;
    *ptr = new;

    printf("Student added successfully...\n");
    printf("Roll Number: %d\n", new->rollno);
}
