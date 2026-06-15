#include<stdio.h>
#include "ebook.h"
#include<stdio_ext.h>

extern int i;
void delete_search(struct ebook *book)
{
    printf("search the contact to Delete:\n");
    
    int option ;
    do{
    printf("Choose the option below for search by\n");
    printf("%s\n%s\n%s\n","1.Name","2.Phone Number","3.Email-ID");
    printf("%-30s","enter the Option:");
    scanf("%d",&option);
    __fpurge(stdin);

    switch(option){
        case 1:
            int *ptr;
            ptr=search_by_name(book);
            if(ptr == NULL)
            {
                printf("No contact is found with this name\n");
            }
            else
            {
                    int res;
                    if(ptr[1]==-1)
                    {
                        display_single_contact(&book[ptr[0]]);
                        delete(ptr[0] ,book);
                    }
                    else
                    {
                    res = display_multiple_contact(book ,ptr);
                    display_single_contact(&book[res]);
                    delete(res,book);
                    }
            }
            
            option=0;
            break;
        case 2:
            int res1;
            res1=search_by_phone(book);
            res1 ==-1 ? printf("NO contact found with these phone Number\n"):display_single_contact(&book[res1]);
            delete(res1,book);
            option=0;
            break;
        case 3:
            int res;
            res=search_by_email(book) ;
            res ==-1 ? printf("NO contact found with these Email-id\n"):display_single_contact(&book[res]);
            delete(res,book);
            option=0;
            break;
        default:
            printf("u entered wrong option choose again!\n");
    }
    }while(option !=0);

    printf("\n\n");
}

void delete(int index,struct ebook *book)
{
    for(int x=index;x<i-1;x++){

        book[x]=book[x+1];
    }
    i--;

    printf("\033[1;32m Contact Deleted Successfully\033[0m\n");
}