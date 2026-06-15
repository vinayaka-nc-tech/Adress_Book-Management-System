#include<stdio.h>
#include<string.h>
#include<stdio_ext.h>
#include "ebook.h"

extern int i;

void search(struct ebook *book)
{
    int option;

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
            if(ptr == NULL){
                printf("No contact is found with this name\n");
            }
            else
                {
                    if(ptr[1]==-1)
                    {
                        display_single_contact(&book[ptr[0]]);
                    }
                    else{
                    int res =display_multiple_contact(book ,ptr);
                    res ==-1 ? printf("You selected an wrong serail number\n"):display_single_contact(&book[res]);}
                }
            
            option=0;
            break;
        case 2:
            int res1;
            res1=search_by_phone(book);
            res1 ==-1 ? printf("NO contact found with these phone Number\n"):display_single_contact(&book[res1]);
            option=0;
            break;
        case 3:
            int res;
            res=search_by_email(book) ;
            res ==-1 ? printf("NO contact found with these Email-id\n"):display_single_contact(&book[res]);
            option=0;
            break;
        default:
            printf("u entered wrong option choose again!\n");
    }
    }while(option !=0);

    printf("\n\n\n");
    
}

int search_by_email(struct ebook *book)
{
    char email[30];
    printf("%-20s","Enter the Email Id:");
    scanf("%s",email);
    __fpurge(stdin);


    for(int x=0;x<i;x++){
        
        if(!(strcmp(email,book[x].email))){
            
            return x;
        }
    }
    return -1;
}

int search_by_phone(struct ebook *book)
{
    char Phone_num[20];
    int m=0,ret=0;
    while(ret !=1)
    {
        if(m==0){
        printf("%-30s","Enter  Phone number :");}
        else
        printf("\r%-30s","Re-Enter  Phone number :");
         scanf(" %[^\n]",Phone_num);
        ret = phnum_val(Phone_num);
        __fpurge(stdin);
        m++;
    }

    for(int x=0;x<i;x++){
        
        if(!(strcmp(book[x].ph_num,Phone_num))) 
        {
            return x;
        }
    }
    return -1;
    
    
}

int * search_by_name(struct ebook *book)
{
    int ret=0;
    int m=0;
    char name[30];
    static int index_arr[10];

    while(ret !=1)
    {
        if(m==0){
        printf("%-30s","Enter the Name :");}
        else
        printf("%-30s","Re-Enter the Name :");
        scanf(" %[^\n]",name);
        ret = name_val(name);
        __fpurge(stdin);
        m++;
    }
    m=0;

    for(int x=0;x<i;x++){
        
        if(strcasestr(book[x].name,name) !=NULL){
            index_arr[m]=x;
            m++;
        }
    }
    if(m==0){
        return NULL;
    }
    else{
        index_arr[m]=-1;
        return index_arr;
    }

}


int phone_unique(struct ebook *book ,char *str ,int type)
{
    if(type ==1)
    {
    for(int x=0;x<i;x++)
    {
        if(!(strcmp(book[x].ph_num, str))){
            return 0;
        }
    }
    return 1;
    }

    if(type ==2)
    {
    for(int x=0;x<i;x++)
    {
        // printf("%s %s",book[x].email ,str)
        if(!strcmp(book[x].email ,str)){
            return 0;
        }
    }
    return 1;
    }
    return -1;
}