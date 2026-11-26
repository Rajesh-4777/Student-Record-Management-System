#include "student.h"

void modify_record(SLL *ptr)
{
    SLL *temp, *p;
    char choice, name[50];
    int roll;
    float per;

    if (ptr == NULL)
    {
        printf("No s records found\n");
        return;
    }

    printf("R - Search by Roll Number\n");

    printf("N - Search by Name\n");

    printf("P - Search by Percentage\n");

    printf("Enter choice: ");

    scanf(" %c", &choice);

    temp = NULL;

    if (choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        p = ptr;

        while (p)
        {
            if (p->rollno == roll)
            {
                temp = p;
                break;
            }

            p = p->next;
        }
    }

    else if (choice == 'N' || choice == 'n')
    {
        printf("Enter name: ");
        scanf(" %s", name);

        p = ptr;

        while (p)
        {
            if (strcmp(p->name, name) == 0)

                printf("%d  %s  %f\n", p->rollno, p->name, p->percentage);

            p = p->next;
        }

        printf("Enter roll number: ");

        scanf("%d", &roll);

        p = ptr;

        while (p)
        {
            if (p->rollno == roll &&
                strcmp(p->name, name) == 0)
            {
                temp = p;
                break;
            }

            p = p->next;
        }
    }

    else if (choice == 'P' || choice == 'p')
    {
        printf("Enter percentage: ");
        scanf("%f", &per);

        p = ptr;

        while (p)
        {
            if (p->percentage == per)

                printf("%d  %s  %f\n", p->rollno, p->name, p->percentage);

            p = p->next;
        }

        printf("Enter roll number: ");
        scanf("%d", &roll);

        p = ptr;

        while (p)
        {
            if (p->rollno == roll && p->percentage == per)
            {
                temp = p;
                break;
            }

            p = p->next;
        }
    }

    else
    {
        printf("Invalid choice\n");
        return;
    }

    if (temp == NULL)
    {
        printf("Record not found\n");
        return;
    }

    printf("Current Name: %s  Current Percentage: %f\n",temp->name, temp->percentage);

    printf("Enter new name and percentage: ");

    scanf(" %s", temp->name);

    scanf("%f", &temp->percentage);

    printf("Record modified successfully\n");
}
