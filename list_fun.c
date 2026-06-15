#include<stdio.h>
#include<string.h>
#include<stdio_ext.h>
#include "ebook.h"

extern int i;
void display(struct ebook *book)
{
    if(i==0){
        printf("No data added yet\n");
        return ;
    }

    int arr[i] ;
    sort_indices(book,arr);

    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    printf("%-7s%-30.25s%-13.10s%-20.20s","sl.no","Name","Phone_num","Email-ID");
    printf("\n");
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    for(int j=0;j<i;j++){
       printf("%-7d%-30.25s%-13.10s%-20.20s",j+1,book[arr[j]].name,book[arr[j]].ph_num,book[arr[j]].email); 
       printf("\n");
    }
    printf("\n");
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n\n");
    return;
}


void display_single_contact(struct ebook *book)
{
     printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    printf("%-7s%-30.25s%-13.10s%-20.20s","sl.no","Name","Phone_num","Email-ID");
    printf("\n");
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    
       printf("%-7d%-30.25s%-13.10s%-20.20s",1,book->name,book->ph_num,book->email); 
       printf("\n");

    printf("\n");
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    return;
}

int display_multiple_contact(struct ebook *book ,int *ptr)
{
    int j=1;
    int *start=ptr;
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    printf("%-7s%-25.20s%-13.10s%-20.20s","sl.no","Name","Phone_num","Email-ID");
    printf("\n");
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n");
    while(*ptr !=-1){
       printf("%-7d%-25.20s%-13.10s%-20.20s",j++,book[*ptr].name,book[*ptr].ph_num,book[*ptr].email); 
       printf("\n");
       ptr++;
    }
    printf("%-70.70s","----------------------------------------------------------------------------------------");
    printf("\n\n");
    int slno;
    printf("%-25s","Enter the serial number:");
    scanf("%d",&slno);
    __fpurge(stdin);
    
    if(slno<=j){
        start=start+slno-1;
        return *start;
    }
    return -1;
}


void sort_indices(struct ebook *book, int idx[])
{
    for(int x = 0; x < i; x++)
        idx[x] = x;

    for(int x = 0; x < i - 1; x++)
    {
        for(int y = 0; y < i - 1 - x; y++)
        {
            if(strcasecmp(book[idx[y]].name,
                      book[idx[y + 1]].name) > 0)
            {
                int temp = idx[y];
                idx[y] = idx[y + 1];
                idx[y + 1] = temp;
            }
        }
    }
}