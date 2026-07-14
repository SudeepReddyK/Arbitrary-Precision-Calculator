#include "main.h"

int main(int argc, char* argv[])
{
    int flag1=1,flag2=1;
	Status res=read_and_validate_args(argc,argv,&flag1,&flag2);
    if(res == failure)
    {
        printf("INFO : INPUTS ARE WRONG\nINPUT SHOULD LOOK LIKE (./a.out OPERAND1 OPERATOR OPERAND2)\n");
        return 0;
    }
    else{
        printf("INFO : VAILD INPUTS\n");
    }
    char operator=argv[2][0];

    Dlist *head1 = NULL; //initialize the header1 to NULL
	Dlist *tail1 = NULL; //initialize the tail1 to NULL
    Dlist *head2 = NULL; //initialize the header2 to NULL
	Dlist *tail2 = NULL; //initialize the tail2 to NULL
    Dlist *rhead = NULL; //initialize the result_header to NULL
	Dlist *rtail = NULL; //initialize the result_tail to NULL
    convert_string_dll(argv[1], &head1, &tail1, &flag1);
    convert_string_dll(argv[3], &head2, &tail2, &flag2);
    switch(operator)
    {
        case '+':
            if((flag1==1 || flag1==0) && (flag2==1|| flag2==0))
                addition(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else if((flag1==1 || flag1==0) && flag2==-1)
                substraction(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else if(flag1==-1 && (flag2==1||flag2==0))
                substraction(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else if(flag1==-1 && flag2==-1)
                addition(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else 
                addition(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            break;
        case '-':
            if((flag1==1 || flag1==0) && (flag2==1 || flag2==0))
                substraction(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else if((flag1==1 || flag1==0) && flag2==-1)
                addition(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else if(flag1==-1 && (flag2==1||flag2==0))
                addition(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else if(flag1==-1 && flag2==-1)
                substraction(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            else
                substraction(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            break;
        case 'x':
            multiplication(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            break;
        case 'X':
            multiplication(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            break;
        case '/':
            division(head1, tail1, head2, tail2, &rhead, &rtail,&flag1,&flag2);
            break;
        default:
            printf("INFO : INVALID OPERATOR\n"); 
    }
    return 0;
	
}