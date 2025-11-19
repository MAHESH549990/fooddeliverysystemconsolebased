#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct fooditem{
   int id;
   char name[50];
   float price;
   struct fooditem*next;
};
struct fooditem *head=NULL;
int nextid=1;
struct fooditem *createfooditem(char name[], float price)
{
   struct fooditem *newitem=(struct fooditem*)malloc(sizeof(struct fooditem));
   newitem->id=nextid++;
   strcpy(newitem->name, name);
   newitem->price=price;
   newitem->next=NULL;
   return newitem;
}
void addfooditem() {
   char name[50];
   float price;
   printf("\nEnter Food Name: ");
   scanf(" %[^\n]",name);
   printf("Enter Price: ");
   scanf("%f",&price);
   struct fooditem *newitem=createfooditem(name,price);
   if(head==NULL)
   {
      head=newitem;
   }
   else{
      struct fooditem *temp=head;
      while(temp->next != NULL){
         temp=temp->next;
      }
      temp->next=newitem;
   }
   printf("Food item added successfully\n");
}
void displayMenu()
{
    if(head==NULL)
    {
       printf("\nMenu is empty");
       return;
    }
    else{
      printf("\n======== MENU =========\n");
      struct fooditem *temp=head;
      while(temp!=NULL)
      {
         printf("Item ID: %d\n",temp->id);
         printf("Name: %s\n",temp->name);
         printf("Price: %f\n",temp->price);
         temp=temp->next;
      }
    }
}
void deletefooditem()
{
     int id;
     printf("Enter Food ID to Delete: ");
     scanf("%d",&id);
     struct fooditem *temp=head, *prev=NULL;
     while(temp!=NULL && temp->id!=id)
     {
        prev=temp;
        temp=temp->next;
     }
     if(temp==NULL)
     {
        printf("Food ID not found\n");
        return;
     }
     if(prev==NULL)
     {
           head=temp->next;
     }
     else{
         prev->next=temp->next;
     }
     free(temp);
     printf("Food Item delete successfully\n");
}
void placeOrder(){
    if(head==NULL)
    {
       printf("No items to order\n");
       return;
    }
    int id;
    displayMenu();
    printf("\nEnter Food ID to order: ");
    scanf("%d",&id);
    struct fooditem *temp=head;
    while(temp!=NULL && temp->id!=id)
    {
       temp=temp->next;
    }
    if(temp==NULL)
    {
       printf("Invalid Food ID\n");
    }
    else{
      printf("Order placed for:\n");
      printf("Name: %s\n",temp->name);
      printf("Price: %f\n",temp->price);
    }
}
void customerMenu(){
    int ch;
    do{
        printf("\n======== CUSTOMER MENU =========\n");
        printf("1. View Menu\n");
        printf("2. Place Order\n");
        printf("3. Back to Main Menu\n");
        printf("Enter Choice: ");
        scanf("%d",&ch);
        switch(ch)
        {
           case 1: displayMenu(); break;
           case 2: placeOrder(); break;
           case 3: break;
           default: printf("Invalid Choice\n");
        }
    }while(ch!=3);
}
void adminMenu(){
    int ch;
    do{
       printf("\n========= ADMIN MENU =========\n");
       printf("1. Add Food Item\n");
       printf("2. View Menu\n");
       printf("3. Delete food Item\n");
       printf("4. Back to Main Menu\n");
       printf("Enter Choice: ");
       scanf("%d",&ch);
       switch(ch)
       {
           case 1: addfooditem(); break;
           case 2: displayMenu(); break;
           case 3: deletefooditem(); break;
           case 4: break;
           default: printf("Invalid Choice\n");
       }
      
    } while(ch!=4);
}
int main()
{
  int choice;
  do{
      printf("\n====================================\n");
      printf("        FOOD DELIVERY SYSTEM       ");
      printf("\n=====================================\n");
      printf("1. Customer Section\n");
      printf("2. Admin Section\n");
      printf("3. Exit\n");
      printf("Enter Your Choice: ");
      scanf("%d",&choice);
      switch(choice){
         case 1: customerMenu(); break;
         case 2: adminMenu(); break;
         case 3: break;
         default: printf("Invalid Choice\n");
      }
  }
  while(choice!=3);
  return 0;
}