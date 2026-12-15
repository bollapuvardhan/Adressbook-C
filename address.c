#include<stdio.h>
#include<string.h>
struct contact
{
    char name[50];
    char num[11];
    char email[50];
};
struct Address
{
    struct contact contact[100];
    int contactCount;
};
void create (struct Address *book);
void search (struct Address *book);
void edit (struct Address *book);
void delete (struct Address *book);
void list (struct Address *book);
void save (struct Address *book);
void load(struct Address *book);

int main()
{
    struct Address book;
    int choice;
    book.contactCount = 0;
    load(&book);
    while(1)
    {
        printf("\n1. Create contact:\n");
        printf("2. Search contact:\n");
        printf("3. Edit contact:\n");
        printf("4. Delete contact:\n");
        printf("5. List contact:\n");
        printf("6. Save contact\n");
        printf("7. Exit contact\n");

        printf("Enter Choice:\n");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1 :
            create(&book);
            break;
            case 2 :
            search(&book);
            break;
            case 3 :
            edit(&book);
            break;
            case 4 :
            delete(&book);
            break;
            case 5 :
            list(&book);
            break;
            case 6 :
            save(&book);
            break;
            case 7 :
            save(&book);
            return 0;
            default :
            printf("Invalid Choice");
        }
    }
}
void create (struct Address *book)
{
    int i,valid;
    while(1)
    {
        printf("Enter the name:");
        scanf(" %[^\n]", book ->contact[book -> contactCount].name);
        valid= 1;
        for(i = 0; book ->contact[book -> contactCount].name[i];i++)
        {
            char ch =book ->contact[book -> contactCount].name[i];
            if (!(ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z' || ch == ' ' || ch =='.'))
            {
                valid=0;
                break;
            }
        }
        // printf("Invalid name\n");
        if(valid)
            break;
        printf("Invalid name\n");
    }
    printf("Valid\n");

    while(1)
    {
        printf("Enter the number :\n");
        scanf(" %[^\n]", book ->contact[book ->contactCount].num);
        valid=1;
        for(i=0;book ->contact[book -> contactCount].num[i] != '\0';i++)
        {
            char ch=book ->contact[book -> contactCount].num[i];
            if(!(ch >= '0' && ch <= '9'))
            {
                valid = 0;
                break;
            }
        }
        if(i != 10)
            valid = 0;
        for(i=0; i<book->contactCount;i++)
        {
            if(strcmp(book->contact[i].num,book->contact[book->contactCount].num)==0)
            {
                valid=0;
                printf("Number is already exists\n");
                break;
            }
        }
        if (valid)
            break;
        printf("Invalid num\n");
    }
    printf("Valid num\n");

    while(1)
    {
        printf("Enter the Email:");
        scanf(" %[^\n]", book -> contact[book -> contactCount].email);
        valid =1;
        for(i=0;book -> contact[book -> contactCount].email[i] != '\0';i++)
        {
            char ch = book -> contact[book -> contactCount].email[i];
            if(!(ch >= 'a' && ch <= 'z' || ch == '@' || ch == '.' || ch >= '0' && ch <= '9'))
            {
                valid =0;
                break;
            }
        }
            if(strchr( book -> contact[book -> contactCount].email, '@') == NULL)
                valid=0;
            else
            {
                char *at = strchr( book -> contact[book -> contactCount].email, '@');
                if(at == book -> contact[book -> contactCount].email)
                    valid=0;
                if(strcmp ( at + 1, "gmail.com") != 0)
                    valid =0;
            }
            for(i=0; i<book->contactCount;i++)
            {
                if(strcmp(book->contact[i].email,book->contact[book->contactCount].email)==0)
                {
                    valid=0;
                    printf("Email is already exists\n");
                    break;
                }
            }
            if(valid)
                break;
            printf("Invalid Email\n");
    }
    printf("VAlid Email\n");
    book -> contactCount++;

}
void list (struct Address *book)
{
    for(int i=0; i<book->contactCount;i++)
    {
        printf("\nname : %s\n", book->contact[i].name);
        printf("num: %s\n", book->contact[i].num);
        printf("email : %s\n", book->contact[i].email);
    }
}
void search (struct Address *book)
{
    char search[50];
    int i,found = 0;
    int choice;
    printf("\nsearch by:\n");
    printf("1.name:\n");
    printf("2.num:\n");
    printf("3.email:\n");

    printf("Enter choice:\n");
    scanf("%d", &choice);
    if(choice < 1 || choice > 3)
    {
        printf("Invalid choice\n");
    }

    printf("Enter the search:\n");
    scanf(" %[^\n]", search);
    for(i=0;i<book->contactCount;i++)
    {
        switch(choice)
        {
            case 1:
                if(strcmp(book->contact[i].name,search)==0)
                {
                    found =1;
                    
                    printf("\ncontact found\n");
                    printf("1.name:%s\n", book->contact[i].name);
                    printf("2.num:%s\n", book->contact[i].num);
                    printf("1.email:%s\n", book->contact[i].email);
                }
                break;
            case 2:
                if(strcmp(book->contact[i].num,search)==0)
                {
                    found=1;

                    printf("\ncontact found\n");
                    printf("1.name:%s\n", book->contact[i].name);
                    printf("2.num:%s\n", book->contact[i].num);
                    printf("1.email:%s\n", book->contact[i].email);
                }
                break;
            case 3:
                if(strcmp(book->contact[i].email,search)==0)
                {
                    found =1;

                    printf("\ncontact found\n");
                    printf("1.name:%s\n", book->contact[i].name);
                    printf("2.num:%s\n", book->contact[i].num);
                    printf("1.email:%s\n", book->contact[i].email);
                }

                break;
        }
    }
    if (found == 0)
    {
        printf("contact not found\n");
    }
}
void edit (struct Address *book)
{
    char search[100];
    int i,flag = 0;
    int choice;
    printf("\nsearch by:\n");
    printf("1.name:\n");
    printf("2.num:\n");
    printf("3.email:\n");

    printf("Enter choice:\n");
    scanf("%d", &choice);
    if(choice < 1 || choice > 3)
    {
        printf("Invalid choice\n");
    }

    printf("Enter the search:\n");
    scanf(" %[^\n]", search);
    for(i=0; i < book->contactCount;i++)
    {
        switch(choice)
        {
            case 1:
                if(strcmp(book->contact[i].name,search)==0)
                {
                    flag =1;
                }
                break;
            case 2:
                if(strcmp(book->contact[i].num,search)==0)
                {
                    flag=1;
                }
                break;
            case 3:
                if(strcmp(book->contact[i].email,search)==0)
                {
                    flag =1;
                }

                break;
        }
        if(flag == 1)
        {
            printf("contact found\n");
            printf("1.name:%s\n", book->contact[i].name);
            printf("2.num:%s\n", book->contact[i].num);
            printf("1.email:%s\n", book->contact[i].email);
            break;
        }
    }
    if (flag == 0)
    {
        printf("contact not found\n");
        return;
    }

    printf("\nEdit\n");
    printf("1.Name:%s\n", book->contact[i].name);
    printf("2.Num:%s\n", book->contact[i].num);
    printf("1.Email:%s\n", book->contact[i].email);

    int editchoice;
    printf("Enter choice:");
    scanf("%d", &editchoice);

    switch(editchoice)
    {
        case 1:
        printf("Enter new name:");
        scanf(" %[^\n]",book->contact[i].name);
        break;
        case 2:
        printf("Enter new number:");
        scanf(" %[^\n]",book->contact[i].num);
        break;
        case 3:
        printf("Enter new email:");
        scanf(" %[^\n]",book->contact[i].email);
        break;
        default:
        printf("Invalid choice\n");
        return;

    }
    printf("\ncontact updated\n");
}
void delete(struct Address *book)
{
    int choice;

    if(book->contactCount == 0)
    {
        printf("Address book is empty\n");
        return;
    }

    printf("\nDelete by:\n");
    printf("1. Name\n");
    printf("2. Number\n");
    printf("3. Email\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            delete_name(book);
            break;

        case 2:
            delete_phone(book);
            break;

        case 3:
            delete_email(book);
            break;

        default:
            printf("Invalid choice\n");
    }
}



void delete_name(struct Address *book)
{
    char name[100];
    int i, j;
    int found = 0;

    printf("Enter name to delete: ");
    scanf(" %[^\n]", name);

    for(i = 0; i < book->contactCount; i++)
    {
        if(strcmp(book->contact[i].name, name) == 0)
        {
            found = 1;

            /* Shift contacts to the left */
            for(j = i; j < book->contactCount - 1; j++)
            {
                book->contact[j] = book->contact[j + 1];
            }

            book->contactCount--;

            printf("Contact deleted successfully\n");
            break;
        }
    }

    if(!found)
        printf("Contact not found\n");
}


/* DELETE BY PHONE */
void delete_phone(struct Address *book)
{
    char num[11];
    int i, j;
    int found = 0;

    printf("Enter number to delete: ");
    scanf(" %[^\n]", num);

    for(i = 0; i < book->contactCount; i++)
    {
        if(strcmp(book->contact[i].num, num) == 0)
        {
            found = 1;

            /* Shift contacts to the left */
            for(j = i; j < book->contactCount - 1; j++)
            {
                book->contact[j] = book->contact[j + 1];
            }

            book->contactCount--;

            printf("Contact deleted successfully\n");
            break;
        }
    }

    if(!found)
        printf("Contact not found\n");
}


/* DELETE BY EMAIL */
void delete_email(struct Address *book)
{
    char email[50];
    int i, j;
    int found = 0;

    printf("Enter email to delete: ");
    scanf(" %[^\n]", email);

    for(i = 0; i < book->contactCount; i++)
    {
        if(strcmp(book->contact[i].email, email) == 0)
        {
            found = 1;

            /* Shift contacts to the left */
            for(j = i; j < book->contactCount - 1; j++)
            {
                book->contact[j] = book->contact[j + 1];
            }

            book->contactCount--;

            printf("Contact deleted successfully\n");
            break;
        }
    }

    if(!found)
        printf("Contact not found\n");
}

void save (struct Address *book)
{
    FILE *fp;
    fp = fopen("contacts.txt", "w");
    if (fp == NULL)
    {
        printf("Failed to open the file\n");
        return; 
    }
    for(int i=0;i<book->contactCount;i++)
    {
        fprintf(fp,"%s\n",book->contact[i].name);
        fprintf(fp,"%s\n",book->contact[i].num);
        fprintf(fp,"%s\n",book->contact[i].email);

    }
    fclose(fp);
    printf("\nsaved successful\n");
}

void load(struct Address *book)
{
    FILE *fp;
    fp = fopen("contacts.txt", "r");
    if (fp == NULL)
    {
        printf("saved contacts zero\n");
        return; 
    }
    while(book->contactCount < 100 && 
        fscanf(fp, " %[^\n]",book->contact[book->contactCount].name)==1 &&
        fscanf(fp, " %[^\n]",book->contact[book->contactCount].num)==1 &&
        fscanf(fp, " %[^\n]",book->contact[book->contactCount].email)==1)
        {
            book->contactCount++;
        }
    fclose(fp);
    printf("\ncontacts load successful\n");
}
