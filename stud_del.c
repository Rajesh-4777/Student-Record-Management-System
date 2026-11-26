#include "student.h"

void delete_record(SLL **ptr)
{
    SLL *del, *prev;
    char choice, name[50];
    int roll;

    if (*ptr == NULL)
    {
        printf("No records found\n");
        return;
    }

    printf("N - Delete by Name\n");
    printf("R - Delete by Roll Number\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (choice == 'N' || choice == 'n')
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);

        del = *ptr;
        prev = NULL;

        while (del)
        {
            if (strcmp(del->name, name) == 0)
            {
                if (del == *ptr)
                    *ptr = del->next;
                else
                    prev->next = del->next;

                free(del);
                printf("Student record deleted successfully\n");
                return;
            }

            prev = del;
            del = del->next;
        }

        printf("Name not found\n");
    }

    else if (choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        del = *ptr;
        prev = NULL;

        while (del)
        {
            if (del->rollno == roll)
            {
                if (del == *ptr)
                    *ptr = del->next;
                else
                    prev->next = del->next;

                free(del);
                printf("Student record deleted successfully\n");
                return;
            }

            prev = del;
            del = del->next;
        }

        printf("Roll number not found\n");
    }

    else
    {
        printf("Invalid choice\n");
    }
}
