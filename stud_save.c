#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void save_records(struct student *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");

    if(fp == NULL)
    {
        printf("File not opened\n");
        return;
    }

    while(ptr)
    {
        fprintf(fp, "%d %s %f\n", ptr->rollno,ptr->name,ptr->percentage);

        ptr = ptr->next;
    }

    printf("Data saved in File\n");

    fclose(fp);
}

void load_file(struct student **ptr)
{
    FILE *fp;
    struct student *new, *last;

    fp = fopen("student.dat", "r");

    if(fp == NULL)
    {
        printf("File not present\n");
        return;
    }

    while(1)
    {
        new = malloc(sizeof(struct student));

        if(new == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        if(fscanf(fp, "%d %s %f", &new->rollno,new->name,&new->percentage) != 3)
        {
            free(new);
            break;
        }

        new->next = NULL;

        if(*ptr == NULL)
        {
            *ptr = new;
        }
        else
        {
            last = *ptr;

            while(last->next)
            {
                last = last->next;
            }

            last->next = new;
        }
    }

    printf("Data loaded from File\n");

    fclose(fp);
}
