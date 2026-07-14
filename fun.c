#include"main.h"

Status read_and_validate_args(int argc, char *argv[],int * flag1,int * flag2)
{
    if(argc!=4)
    {
        return failure;
    }
    if(!(strcmp(argv[2], "x") == 0 || strcmp(argv[2], "X") == 0 || strcmp(argv[2], "-") == 0 || strcmp(argv[2], "+") == 0 || strcmp(argv[2], "/") == 0))
    {
        return failure;
    }
    if(1)
    {
        int i=0;
        if(argv[1][0]=='+')
        {
            i=1;
        }
        else if(argv[1][0]=='-')
        {
            i=1;
            *flag1=-1;
        }
        else
        {
            i=0;
            *flag1=0;
        }
        
        while(argv[1][i])
        {
            if(isdigit(argv[1][i]))
            {
            }
            else
                return failure;
            i++;
        }
    }
    if(1)
    {
        int i=0;
        if(argv[3][0]=='+')
        {
            i=1;
        }
        else if(argv[3][0]=='-')
        {
            i=1;
            *flag2=-1;
        }
        else
        {
            i=0;
            *flag2=0;
        }
        while(argv[3][i])
        {
            if(isdigit(argv[3][i]))
            {
            }
            else 
                return failure;
            i++;
        }
    }
    return success;   
}

int dl_insert_last(Dlist **head, Dlist **tail, int data)
{
    Dlist * new=malloc(sizeof(Dlist));
    if(new==NULL)
    {
        return FAILURE;
    }
    new->data=data;
    new->prev=NULL;
    new->next=NULL;
    if(*head == NULL)
    {
        *head=new;
        *tail=new;
        return SUCCESS;
    }
    else
    {
        (*tail)->next=new;
        new->prev=(*tail);
        new->next=NULL;
        *tail=new;
        return SUCCESS;
    }
}

Status dl_delete_list(Dlist **head, Dlist **tail)
{
    Dlist * temp=*head;
    Dlist * next;
    if(*head == NULL)
    {
        return failure;
    }
    
    else if( (*head)== (*tail))
    {
        *head=NULL;
        *tail=NULL;
        free(temp);
        return success;
    }
    while(temp!=NULL)
    {
        next= temp->next;
        free(temp);
        temp=temp->next;
    }
    *head=NULL;
    *tail=NULL;
    return success;
}

int compare_two_list(Dlist *head1, Dlist *head2)
{
    int c1=0,c2=0;
    Dlist * t1=head1;
    Dlist * t2=head2;
    while(t1 != NULL)
    {
        c1++;
        t1=t1->next;
    }
    while(t2 != NULL)
    {
        c2++;
        t2=t2->next;
    }
    t1=head1;
    t2=head2;
    if(c1>c2)
    {
        return 0;
    }
    else if(c2>c1)
    {
        return 1;
    }
    else{
        while(t1!=NULL && t2!=NULL )
        {
            if(t1->data > t2->data)
                return 0;
            else if (t2->data > t1->data)
                return 1;
            t1=t1->next;
            t2=t2->next;
        }
        return 1;
    }
}

Status dl_insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if (new == NULL)
        return failure;

    new->data = data;
    new->prev = NULL;
    new->next = *head;

    if (*head == NULL)
    {
        *head = *tail = new;
    }
    else
    {
        (*head)->prev = new;
        *head = new;
    }

    return success;
}

Status dl_delete_leading_zeros(Dlist **head, Dlist **tail)
{
    if (*head == NULL)
        return failure;
    Dlist * temp = *head;
    
    while(temp != NULL && temp!= *tail)
    {
        if(temp->data == 0)
        {
            (temp->next)->prev=NULL;
            free(temp);
            *head=temp->next;
            temp=temp->next;
        }
        else{
            return success;
        }
    }
    return success;
}

Status dl_multiple_negative(Dlist **head, Dlist **tail)
{
    if (*head == NULL)
        return failure;
    (*head)->data=((*head)->data)*(-1);
    return success;
}

void print_list(Dlist *head)
{
	/* Cheking the list is empty or not */
	if (head == NULL)
	{
		printf("INFO : List is empty\n");
	}
	else
	{
	    //printf("Head -> ");
	    while (head)		
	    {
		    /* Printing the list */
		    printf("%d", head -> data);  //<-

		    /* Travering in forward direction */
		    head = head -> next;
		    //if (head)
		        //printf("> ");
        }
    	//printf(" Tail\n");
        printf("\n");
    }
}

Status convert_string_dll(char *str, Dlist **head, Dlist **tail, int * flag)
{
    int i=0;
    if(*flag!= 0)
    {
        i=1;
    }
    
    while(str[i])
    {
        int digit=str[i]-'0';
        dl_insert_last(head, tail, digit);
        i++;
    }
    //print_list(*head);
    return success;
}

Status addition(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2)
{
    int carry=0;
    Dlist * t1=tail1;
    Dlist * t2=tail2;
    while(t1!= NULL && t2!=NULL)
    {
        int res=((t1->data) + (t2->data) +carry);
        if(res > 9)
        {
            carry=1;
            res=res%10;
        }
        else{
            carry=0;
        }
        //printf("%d",res);
        dl_insert_first(rhead, rtail, res);
        t1=t1->prev;
        t2=t2->prev;
    }
    while(t1!= NULL )
    {
        int res=(t1->data + carry);
        if(res > 9)
        {
            carry=1;
            res=res%10;
        }
        else{
            carry=0;
        }
        //printf("%d",res);
        dl_insert_first(rhead, rtail, res);
        t1=t1->prev;
    }
    while(t2!=NULL)
    {
        int res=((t2->data) +carry);
        if(res > 9)
        {
            carry=1;
            res=res%10;
        }
        else{
            carry=0;
        }
        //printf("%d",res);
        dl_insert_first(rhead, rtail, res);

        t2=t2->prev;
    }
    if(carry)
    {
        dl_insert_first(rhead, rtail, carry);
    }
    if(*flag1==-1 && *flag2==-1)
    {
        dl_multiple_negative(rhead, rtail);
    }
    if(*flag1==-1 && (*flag2==1 || *flag2==0))
    {
        dl_multiple_negative(rhead, rtail);
    }
    printf("ADDITION RESULT : ");
    print_list(*rhead);
    return success;
}

Status substraction(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2)
{
    int ret=compare_two_list(head1,head2);
    if(ret==1)
    {
        Dlist * temphead=head1;
        Dlist * temptail=tail1;
        head1=head2;
        tail1=tail2;
        head2=temphead;
        tail2=temptail;
    }
    // JUST TO CHECK LIST ARE SWAPED OR NOT
    // printf("After compaing: \n");
    // print_list(head1);
    // print_list(head2);
    int barrow=0;
    int res=0;
    Dlist * t1=tail1;
    Dlist * t2=tail2;
    while(t2 != NULL)
    {
        if(barrow==1)
        {
            t1->data=t1->data-1;
            barrow=0;
        }
        if(t1->data >= t2->data)
        {
            res=t1->data - t2->data - barrow;
            barrow=0;
        }
        else{
            res= (t1->data + 10)- t2->data - barrow;
            barrow =1; 
        }
        dl_insert_first(rhead, rtail, res);
        t1=t1->prev;
        t2=t2->prev;
    }
    while(t1 != NULL)
    {
        if(barrow==1)
        {
            t1->data=t1->data-1;
            barrow=0;
        }
        if(t1->data > 0)
        {
            res=t1->data - barrow;
            barrow=0;
        }
        else{
            res= (t1->data + 10)- barrow;
            if(res>=10)
                res=res%10;
            barrow =1; 
        }
        dl_insert_first(rhead, rtail, res);
        t1=t1->prev;
    }
    dl_delete_leading_zeros(rhead, rtail);
    if(ret==1 && *flag1==-1)
    {
        //dl_multiple_negative(rhead, rtail);
    }
    else if(ret ==0 && *flag1==-1)
    {
        dl_multiple_negative(rhead, rtail);
    }
    else if(*flag1==0 && ret==1)
    {
        dl_multiple_negative(rhead, rtail);
    }

    printf("SUBTRACTION RESULT : ");
    print_list(*rhead);
    return success;
}

Status multiplication(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2)
{
    int count=0,carry;
    Dlist * t1=tail1;
    Dlist * t2=tail2;
    Dlist *t_head1 = NULL; //initialize the header1 to NULL
	Dlist *t_tail1 = NULL; //initialize the tail1 to NULL
    Dlist *t_head2 = NULL; //initialize the header2 to NULL
	Dlist *t_tail2 = NULL; //initialize the tail2 to NULL
    Dlist *t_rhead = NULL; //initialize the result_header to NULL
	Dlist *t_rtail = NULL; //initialize the result_header to NULL
    while(t2!= NULL)
    {
        carry = 0;
        while(t1!= NULL)
        {
            int res=(t1->data * t2->data)+ carry;
            carry= res/10;
            res=res%10;

            dl_insert_first(&t_head1, &t_tail1, res);
            t1=t1->prev;
        }
        if(carry!=0)
        {
            dl_insert_first(&t_head1, &t_tail1, carry);
        }
        t1=tail1;
        for(int i=0;i<count;i++)
        {
            dl_insert_last(&t_head1, &t_tail1, 0);
        }
        // printf("ready\n");
        // print_list(t_head1);
        if(t_rhead == NULL)
        {
            t_head2=t_head1;
            t_tail2=t_tail1;
        }
        else
            addition(t_head1, t_tail1, t_rhead, t_rtail, &t_head2, &t_tail2,&flag1,&flag2);
        // print_list(t_head2);
        //dl_delete_list(&t_rhead, &t_rtail);
        t_rhead=t_head2;
        t_rtail=t_tail2;
        // print_list(t_rhead);
        //dl_delete_list(&t_head1, &t_tail1);
        t_head1=NULL;
        t_tail1=NULL;
        t_head2=NULL;
        t_tail2=NULL;
        count++;
        t2=t2->prev;
        
    }
    printf("MULTIPLICATION RESULT : ");
    print_list(t_rhead);
    return success;
}

Status division(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2, Dlist **rhead, Dlist **rtail,int * flag1,int * flag2)
{
    if(head2->data == 0 && head2==tail2)
    {
        printf("INFO : Denominator should not be zero.\n");

        return SUCCESS;
    }
    int ret=compare_two_list(head1,head2);
    if(ret == 1)
    {
        printf("DIVISION RESULT : 0\n");
        return SUCCESS;
    }
    int count=0;
    Dlist *t_head1 = head1; //initialize the header1 to NULL
	Dlist *t_tail1 = tail1; //initialize the tail1 to NULL
    Dlist *t_head2 = head2; //initialize the header2 to NULL
	Dlist *t_tail2 = tail2; //initialize the tail2 to NULL
    Dlist *t_rhead = NULL; //initialize the result_header to NULL
	Dlist *t_rtail = NULL; //initialize the result_header to NULL
    Dlist *t_head = NULL; //initialize the result_header to NULL
	Dlist *t_tail = NULL; //initialize the result_header to NULL
    dl_insert_last(&t_head, &t_tail, 0);
    while(compare_two_list(t_head1, t_head)==0)
    {
        
        substraction(t_head1, t_tail1, t_head2, t_tail2, &t_rhead, &t_rtail,&flag1,&flag2);
        // print_list(t_rhead);
        //dl_delete_list(&t_rhead, &t_rtail);
        t_head1=t_rhead;
        t_tail1=t_rtail;
        // print_list(t_head1);
        //dl_delete_list(&t_head1, &t_tail1);
        t_rhead=NULL;
        t_rtail=NULL;
        count++;
    }
    if((t_head1->data)<0)
    {
        count--;
    }
    
    printf("DIVISION RESULT : %d\n",count);
    return SUCCESS;
}