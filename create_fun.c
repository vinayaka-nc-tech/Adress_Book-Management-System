#include<stdio.h>
#include "ebook.h"
#include <stdio_ext.h>
#include<string.h>

extern int i;

void create(struct ebook *str,struct ebook *base)
{
    int ret=0;
    int m=0;
    int uni=0;

    while(ret !=1 )
    {
        if(m==0){
        printf("%-30s","Enter the Name :");}
        else
        printf("%-30s","Re-Enter the Name :");
        scanf(" %[^\n]",str->name);
        ret = name_val(str->name);
        __fpurge(stdin);
        m++;
    }
    m=0;ret=0;
    while(ret !=1 || uni != 1)
    {
        if(m==0)
        {
        printf("%-30s","Enter ur Phone number :");
        }
        else
        {
            if(ret ==0)
            {
                printf("\033[1;31mInvalid number type\033[0m\n");
            }
            else
            printf("\033[1;34mThis number is already registered in our database\033[0m\n");
            printf("\r%-30s","Re-Enter ur Phone number :");}
            scanf(" %[^\n]",str->ph_num);
            ret = phnum_val(str->ph_num);
            uni = phone_unique(base ,str->ph_num ,1);
            __fpurge(stdin);
            m++;
    }
    m=0;ret=0;uni=0;
    while(ret !=1 || uni !=1)
    {
        if(m==0){
        printf("%-30s","Enter ur ur Email-Id :");}
        else{
            if(ret ==0){
                printf("\033[1;31mInvalid email type\033[0m\n");
            }
            else
            printf("\033[1;34mThis Email Id is already registered in our database\033[0m\n");}
            printf("\r%-30s","Re-Enter ur Email-Id :");
            scanf(" %[^\n]",str->email);
            ret = email_val(str->email);
            uni = phone_unique(base,str->email,2);
            __fpurge(stdin);
            m++;
    }
    printf("\n\n");
    printf("\033[1;32mContact Added  Successfully \033[0m") ;
    printf("\n\n");
}


int name_val( char *str)
{

    if(*str =='.'){
        return 0;
    }

    while(*str)
    {
        if( (*str >='A' && *str <='Z')
                     ||
            (*str >='a' && *str <='z')
                     ||
            (*str =='.') 
                     || 
            (*str ==' ') ){

            }
        else
        {
            return 0;
        }
        str++;
    }
    return 1;
}

int phnum_val(char *str)
{

    if((int)strlen(str) > 10 ||(int)strlen(str) < 10)
    {
        return 0;
    }
    while(*str){
        if( *str >='0' && *str <='9')
        {

        }
        else
        {
            return 0;
        }
        str++;
    }
    return 1;
}


int email_val(char *str)
{
    char at=0;
    if(*str =='.' || *str =='@')
    {
        return 0;
    }
    char temp[]=".com";
    char *temp1=temp;
    while(*str){

        if(*str =='.'){
            while(*str){
                if(!(*str==*temp1)){
                    return 0;
                }
                str++;
                temp1++;
            }
            str--;
        }
        else if(*str =='@'){
            at++;
            str++;
            if(*str =='.'){
                return 0;
            }
            if(at >=2){
                return 0;
            }
            str--;
        }
        str++;
    }
    
    return 1;

}
