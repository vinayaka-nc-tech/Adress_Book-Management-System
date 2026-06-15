#include<stdio.h>
#include "ebook.h"

extern int i;
void saving(FILE *fp,struct ebook *book)
{
    fp = fopen("contact.csv", "w");

        if(fp != NULL)
        {
            for(int z = 0; z < i; z++)
                {
                    fprintf(fp, "%s,%s,%s\n",
                    book[z].name,
                    book[z].ph_num,
                    book[z].email);
                }

            fclose(fp);
        }

        printf("\n\033[1;34mContact saved successfully!\n");
        printf("Exiting application...\n");
}


void loading(FILE *fp,struct ebook *book){

   fp = fopen("contact.csv", "r");  

    if(fp != NULL)
    {
        while(fscanf(fp,
                 "%29[^,],%14[^,],%49[^\n]\n",
                 book[i].name,
                 book[i].ph_num,
                 book[i].email) == 3)
        {
        i++;
        }
    fclose(fp);
    }
}