#ifndef main_h
#define main_h

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define SUCCESS 0
#define FAILURE -1
#define LIST_EMPTY -2
#define DATA_NOT_FOUND -3

typedef struct node
{
	int data;
	struct node *prev;
	struct node *next;
}Dlist;

typedef enum
{
    success,
    failure
} Status;

Status dl_insert_first(Dlist **head, Dlist **tail, int data);
int dl_insert_last(Dlist **head, Dlist **tail, int data);
void print_list(Dlist *head);
Status read_and_validate_args(int argc, char *argv[],int * flag1,int * flag2);
Status convert_string_dll(char *str, Dlist **head, Dlist **tail, int * flag);
int compare_two_list(Dlist *head, Dlist *tail);

Status addition(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2);
Status substraction(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2);
Status dl_delete_leading_zeros(Dlist **head, Dlist **tail);
Status dl_multiple_negative(Dlist **head, Dlist **tail);
Status multiplication(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2);
Status dl_delete_list(Dlist **head, Dlist **tail);
Status division(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2);


#endif