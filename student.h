#ifndef STUDENT_H
#define STUDENT_H

#include<stdio.h>

#include<stdlib.h>

#include<string.h>

typedef struct student
{

int rollno;

char name[50];

float percentage;

struct student *next;

}SLL;

void add_record(SLL**head);

void delete_record(SLL**head);

void show_records(SLL*head);

void modify_record(SLL*head);

void save_records(SLL*head);

void load_file(SLL**head);

int countnode(SLL*head);

void sort_record(SLL*head);

void delete_all_record(SLL**head);

void reverse_link(SLL**head);

void free_list(SLL**head);

#endif





