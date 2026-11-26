#include "student.h"

int main()
{
    SLL *head = NULL;
    char op;

//    load_records(&head);

    while(1)
    {
        printf("\n******** STUDENT RECORD MENU ********\n");

        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all the records\n");
        printf("r/R : Reverse the list\n");

        printf("\nEnter your choice: ");

        scanf(" %c", &op);

        switch(op)
        {
            case 'a': case 'A':add_record(&head);break;
               

            case 'd': case 'D':delete_record(&head);break;
                

            case 's': case 'S':show_records(head);break;
                

            case 'm': case 'M':modify_record(head);break;
                

            case 'v': case 'V':save_records(head);break;
                

            case 't': case 'T':sort_record(head);break;
                

	    case 'l': case 'L':delete_all_record(&head);break;
                

            case 'r': case 'R':reverse_link(&head);break;
                

            case 'e':case 'E':
{
    char choice;

    printf("\nS/s : Save and Exit\n");

    printf("E/e : Exit Without Saving\n");

    printf("Enter your choice: ");

    scanf(" %c", &choice);

    switch(choice)
    {
        case 's':case 'S':
        {
            save_records(head);
            break;
        }

        case 'e':case 'E':
        {
            printf("Exit Without Saving\n");
            break;
        }

        default:
        {
            printf("Invalid choice\n");
            break;
        }
    }

    if(choice == 's' || choice == 'S' ||choice == 'e' || choice == 'E')
    {
        struct student *del;

        del = head;

        while(del)
        {
            head = del->next;

            free(del);

            del = head;
        }

        printf("All nodes deleted\n");

        return 0;
    }

    break;
}

       default:printf("Invalid choice\n"); break;
        }
    }

    return 0;
}
