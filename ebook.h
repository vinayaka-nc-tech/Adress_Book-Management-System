#ifndef EBOOK_H
#define EBOOK_H

struct ebook
{
    char name[30];
    char ph_num[20];
    char email[30];
};
//create_fun.c file
void create(struct ebook *,struct ebook *);
int name_val(char *);
int phnum_val(char *);
int email_val(char *);

//list.c file
void display(struct ebook *book);
void display_single_contact(struct ebook *);
int display_multiple_contact(struct ebook *book ,int *ptr);
void sort_indices(struct ebook *book, int idx[]);

//search_fun.c file
void search(struct ebook *);
int search_by_email(struct ebook *);
int search_by_phone(struct ebook *);
int * search_by_name(struct ebook *);
int phone_unique(struct ebook *book ,char *str ,int type);

//edit.c
void edit(struct ebook *str,struct ebook *);
void edit_search(struct ebook *book);

//delete.c
void delete(int index,struct ebook *book);
void delete_search(struct ebook *book);

//file.c
void saving(FILE *fp,struct ebook *);
void loading(FILE *fp, struct ebook *book);
#endif