#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 1000

struct Item{
    char name[500];
    float price;
};

struct Item foods[] = {
    {"🍕Pizza", 50.0},
    {"🍔Burger", 35.0},
    {"🍝Pasta", 40.0},
    {"🌮Tacos", 50.0},
    {"🥙Tacos mix", 35.0},
    {"🥪Sandwitch", 40.0},
    {"🌯Borito", 50.0},
    {"🍗Checken", 35.0}
};
int foods_count = 8;

struct Item drinks[] = {
    {"🥤Cola", 50.0},
    {"🥤Sprite", 35.0},
    {"🧃Orange Juice", 40.0},
    {"🧃Lemon Juice", 50.0},
    {"🧃Appel Juice", 35.0},
    {"🥃Gaz water", 40.0},
    {"🥃water", 40.0}
};
int drinks_count = 7;

struct Item snacks[] = {
    {"🍩donate", 50.0},
    {"🍨ice cream", 35.0},
    {"🥗salade", 40.0},
    {"🍟French fries", 50.0},
    {"🍰cake", 35.0},
    {"🍪cookies", 40.0}
};
int snacks_count = 6;


struct Item order[MAX_ITEMS];
int order_count = 0;


void add_to_order(struct Item item ){
    if (order_count < MAX_ITEMS ){
        order[order_count++] = item;
        printf("✅ Add %s - %.2f MAD to your order.\n", item.name, item.price);
    }
    else 
    {
        printf("❌ Order is full!\n");
    }
}


int Food_list()
{
   int choice;
   printf("\n---- Foods List ----\n");
   for (int i = 0; i < foods_count; i++)
   {
    printf("%d. %s - %.2f MAD\n",i+1,foods[i].name,foods[i].price);     
   }
   printf("enter your choice: ");
   scanf("%d",&choice);
   if (choice > 0 && choice <= foods_count)
   {
       add_to_order(foods[choice-1]);
   }
   return 0;
}

int Drinks_list()
{
   int choice;
   printf("\n---- Drinks List ----\n");
   for (int i = 0; i < foods_count; i++)
   {
    printf("%d. %s - %.2f MAD\n",i+1,drinks[i].name,drinks[i].price);     
   }
   printf("enter your choice: ");
   scanf("%d",&choice);
   if (choice > 0 && choice <= foods_count)
   {
       add_to_order(drinks[choice-1]);
   }
   return 0; 
}
int Snacks_list()
{
     int choice;
   printf("\n---- Snack List ----\n");
   for (int i = 0; i < snacks_count; i++)
   {
    printf("%d. %s - %.2f MAD\n",i+1,snacks[i].name,snacks[i].price);     
   }
   printf("enter your choice: ");
   scanf("%d",&choice);
   if (choice > 0 && choice <= snacks_count)
   {
       add_to_order(snacks[choice-1]);
   }
   return 0;  
}
int Checkout()
{
    float total = 0;
    
    printf("\n---- Checkout ----\n");
    for (int i = 0; i < order_count; i++)
    {
        printf("%d. %s - %.2f MAD\n",i+1,order[i].name,order[i].price);  
        total += order[i].price;
    }
    printf("total = %2.f\n",total);

}

int main()
{
    int choice;

    do
    {
        printf("\n  ----    Welcome  ----\n");
        printf(" ----  Resturant Menu  ----\n");
        printf("    -  foods Liste  -\n");
        printf("    -  drinks Liste -\n");
        printf("    -  Snacks Liste -\n");
        printf("    -  Checkout     -\n");
        printf("    -  exit         -\n");
        printf("please enter your choice sir: ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:Food_list();break;
        case 2:Drinks_list();break;
        case 3:Snacks_list();break;
        case 4:Checkout();break;
        case 5:printf("\n---- Thank you for visiting us. Goodbay!\n");break;
        default:
        printf("\n---- Invalid choice, please try again! ----\n");

        }



    }while (choice != 5);
}