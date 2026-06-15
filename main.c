#include<stdio.h>
#include "ebook.h"
#include<stdio_ext.h>
#include<unistd.h>

int i=0;

int main()
{
    struct ebook book[10];
    char option;
    FILE *fp;
    loading(fp, book);
    // FILE *fp = fopen("contact.csv", "r");

    // if(fp != NULL)
    // {
    //     while(fscanf(fp,
    //              "%29[^,],%14[^,],%49[^\n]\n",
    //              book[i].name,
    //              book[i].ph_num,
    //              book[i].email) == 3)
    //     {
    //     i++;
    //     }
    // fclose(fp);
    // }

    do
    {
        printf("%-20.20s %s %-20.20s\n","=========================== ","ADRESSBOOK MENU","=========================== ");
        printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n","Choose the option Below","\033[36m1.Create/Add","2.List","3.search","4.Edit","5.delete" ,"6.Save &Exit\033[0m");
        scanf("%c",&option);
        __fpurge(stdin);

        switch(option){
        case '1':
        create(&book[i],&book[0]);
        i++;
        sleep(0.5);
        break;
        case '2':
        display(&book[0]);
        sleep(0.5);
        break;
        case '3':
        search(&book[0]);
        sleep(0.5);
        break;
        case '6':
        fp = fopen("contact.csv", "w");
        saving(fp, book);
        break;
        case '4':
        edit_search(book);
        sleep(0.5);
        break;
        case '5':
        delete_search( book);
        sleep(0.5);
        break;
        default :
        printf("\033[31mYou etered wrong option Choose again\n");
        printf("\033[0m");
        }
    }
    while (option != '6');
    return 0;
}