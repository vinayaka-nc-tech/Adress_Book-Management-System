#include<stdio.h>
#include<string.h>
#include <stdio_ext.h>
#include "ebook.h"





void edit_search(struct ebook *book)
{
    printf("search the contact to edit:\n");
    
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
            if(ptr == NULL){
                printf("No contact is found with this name\n");
            }
            else
            {
                    int res;
                    if(ptr[1] == -1){
                      display_single_contact(&book[ptr[0]]);
                      edit(&book[ptr[0]],book) ;
                    }
                    else
                    {
                    res = display_multiple_contact(book ,ptr);
                    res == -1 ? printf("You selected an wrong serail number\n") : display_single_contact(&book[res]);
                    if(res != -1)
                    edit(&book[res], book);
                    }
                }
            
            option=0;
            break;
        case 2:
            int res1;
            res1=search_by_phone(book);
            res1 ==-1 ? printf("NO contact found with these phone Number\n"):display_single_contact(&book[res1]);
            edit(&book[res1],book);
            option=0;
            break;
        case 3:
            int res;
            res=search_by_email(book) ;
            res ==-1 ? printf("NO contact found with these Email-id\n"):display_single_contact(&book[res]);
            edit(&book[res],book);
            option=0;
            break;
        default:
            printf("u entered wrong option choose again!\n");
    }
    }while(option !=0);

    printf("\n\n");
}


void edit(struct ebook *str,struct ebook *base)
{
    int option;
    do{
    printf("choose the field u wanted to edit :\n");
    printf("%s\n%s\n%s\n%s\n","0.back","1.name","2.phone_number","3.Email-Id");
    scanf("%d",&option);
    int ret=0;
    int m=0;
    int uni;

    switch(option)
    {
        case 0:
            break;
        case 1:
             ret=0;
            while(ret !=1)

                {
                    if(m==0){
                    printf("%-40s","Enter the Name :");}
                    else
                    printf("%-40s","Re-Enter the Name :");
                    scanf(" %[^\n]",str->name);
                    ret = name_val(str->name);
                    __fpurge(stdin);
                    m++;
                }
                m=0;
                break;
        case 2:
            ret=0;
            char ph_temp[15];
            while (ret != 1 || uni != 1)
            {
                if (m == 0)
                {
                    printf("%-40s", "Enter ur Phone number :");
                }
                else
                {
                    if (ret == 0)
                    {
                        printf("Invalid number type\n");
                    }
                    else
                        printf("This number is already registered in our database\n");
                    printf("\r%-40s", "Re-Enter ur Phone number :");
                }
                scanf(" %[^\n]", ph_temp);
                ret = phnum_val(ph_temp);
                uni = phone_unique(base, ph_temp, 1);
        
                __fpurge(stdin);
                m++;
            }
            strcpy(str->ph_num , ph_temp);
            m=0;
            break;
        case 3:
            ret=0;
            char email_temp[30];
            while (ret != 1 || uni != 1)
            {
                if (m == 0){
                printf("%-40s","Enter ur ur Email-Id :");}
            else{
            if(ret ==0){
                printf("Invalid email type\n");
            }
            else
            printf("This Email Id is already registered in our database\n");}
            printf("\r%-40s","Re-Enter ur Email-Id :");
            scanf(" %[^\n]",email_temp);
            ret = email_val(email_temp);
            uni = phone_unique(base,email_temp,2);
            __fpurge(stdin);
            m++;
        }
        strcpy(str->email, email_temp);
        m = 0;
        break;
        default :
            printf("Enter the valid option:\n");
            break;

    }
    }while(option !=0);

    __fpurge(stdin);

    printf("\033[1;32mContact  Edited Successufully\033[0m\n");
}
