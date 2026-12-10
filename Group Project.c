#include<stdio.h>
#include<string.h>

void mainfunction(char meal[20],int x,char y[10],char z,char foodname[][30],int price[],int size,int F);

int main(){

printf("\n\n>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>WELCOME TO THE CANTEEN MANAGEMENT SYSTEM<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<\n\n");
printf("________________________________________________________________________________________________________________________________________________________________________\n\n");

int num;
printf(":::::::::::::::::::::::::::::::::::::::::::::::::::::::::: FOR WHICH OF THE FOLLOWING MEALS DO YOU NEED FOOD ? :::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n");
printf("\n\t\t\t\t\t\t\t\t\t\t1.Breakfast\n");
printf("\n\t\t\t\t\t\t\t\t\t\t2.Lunch\n");
printf("\n\t\t\t\t\t\t\t\t\t\t3.Dinner\n\n");
STATMENT:
printf("\t\t\t\t\t\t\t\t\tChoose the appropriate number : ");
scanf("%d",&num);
if(num != 1 && num != 2 && num != 3){
            printf("\n~~~~~~~~~~ You Have Entered An Incorrect Answer !!! Please Enter Again ~~~~~~~~~~\n\n");
            goto STATMENT;}
printf("________________________________________________________________________________________________________________________________________________________________________\n\n");


switch(num){
case 1:
    printf("::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: THE FOOD MENU FOR BREAKFAST ::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n ");
    struct B_Menu{
    char f_id[5];
    char food[30];
    float price;};
    struct B_Menu b1 = {"B1","Rice & Curries (Vegi)",80};
    struct B_Menu b2 = {"B2","Rice & Curries with Egg",140};
    struct B_Menu b3 = {"B3","Rice & Curries with Fish",150};
    struct B_Menu b4 = {"B4","A Piece Of Milk Rice",50};
    struct B_Menu b5 = {"B5","A Parcel Of Ten String Hoppers",100};
    struct B_Menu b6 = {"B6","A Parcel Of One Those",30};


    printf("Food ID\tFoods\t\t\t\t\tPrices\n\n");
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",b1.f_id,b1.food,b1.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",b2.f_id,b2.food,b2.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",b3.f_id,b3.food,b3.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",b4.f_id,b4.food,b4.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",b5.f_id,b5.food,b5.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",b6.f_id,b6.food,b6.price);

    char meal1[20]="BREAKFAST";
    int x1=1;
    char y1[10]="BON";
    char z1='B';
    char foodname1[6][30]={"Rice & Curries (Vegi)","Rice & Curries with Egg","Rice & Curries with Fish","A Piece Of Milk Rice","A Parcel Of Ten String Hoppers","A Parcel Of One Those"};
    int price1[6]={80,140,150,50,100,30};
    int size1= sizeof(price1);
    int F1=6;

    mainfunction(meal1,x1, y1, z1, foodname1, price1, size1,F1);
    break;

case 2:
    printf("::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: THE FOOD MENU FOR LUNCH ::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n ");
    struct L_Menu{
    char f_id[5];
    char food[30];
    float price;
    };
    struct L_Menu l1 = {"L1","Rice & Curries (Vegi)",80};
    struct L_Menu l2 = {"L2","Rice & Curries with Egg",140};
    struct L_Menu l3 = {"L3","Rice & Curries with Fish",150};
    struct L_Menu l4 = {"L4","Rice & Curries with chicken",200};
    struct L_Menu l5 = {"L5","Rice",160};
    struct L_Menu l6 = {"L6","A Parcel Of One Those",30};
    struct L_Menu l7 = {"L7","A Parcel Of One paratha",40};


    printf("Food ID\tFoods\t\t\t\t\tPrices\n\n");
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",l1.f_id,l1.food,l1.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",l2.f_id,l2.food,l2.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",l3.f_id,l3.food,l3.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",l4.f_id,l4.food,l4.price);
    printf(" %s\t\t%s\t\t\t\t\tRs.%.2f\n",l5.f_id,l5.food,l5.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",l6.f_id,l6.food,l6.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",l7.f_id,l7.food,l7.price);

    char meal2[20]="LUNCH";
    int x2=2;
    char y2[10]="LON";
    char z2='L';
    char foodname2[7][30]={"Rice & Curries (Vegi)","Rice & Curries with Egg","Rice & Curries with Fish","Rice & Curries with chicken","Rice","A Parcel Of One Those","A Parcel Of One paratha"};
    int price2[7]={80,140,150,200,160,30,40};
    int size2= sizeof(price2);
    int F2=7;

    mainfunction(meal2,x2, y2, z2, foodname2, price2, size2,F2);
    break;

case 3:
    printf("::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: THE FOOD MENU FOR DINNER ::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n ");
    struct D_Menu{
    char f_id[5];
    char food[30];
    float price;
    };
    struct D_Menu d1 = {"D1","Rice & Curries (Vegi)",80};
    struct D_Menu d2 = {"D2","Rice & Curries with Egg",140};
    struct D_Menu d3 = {"D3","Rice & Curries with Fish",150};
    struct D_Menu d4 = {"D4","Rice & Curries with chicken",200};
    struct D_Menu d5 = {"D5","Rice",160};
    struct D_Menu d6 = {"D6","Koththu",200};
    struct D_Menu d7 = {"D7","A Parcel Of Ten String Hoppers",100};
    struct D_Menu d8 = {"D8","A Parcel Of One Those",30};
    struct D_Menu d9 = {"D9","A Parcel Of One paratha",40};



    printf("Food ID\tFoods\t\t\t\t\tPrices\n\n");
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",d1.f_id,d1.food,d1.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",d2.f_id,d2.food,d2.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",d3.f_id,d3.food,d3.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",d4.f_id,d4.food,d4.price);
    printf(" %s\t\t%s\t\t\t\t\tRs.%.2f\n",d5.f_id,d5.food,d5.price);
    printf(" %s\t\t%s\t\t\t\t\tRs.%.2f\n",d6.f_id,d6.food,d6.price);
    printf(" %s\t\t%s\t\tRs.%.2f\n",d7.f_id,d7.food,d7.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",d8.f_id,d8.food,d8.price);
    printf(" %s\t\t%s\t\t\tRs.%.2f\n",d9.f_id,d9.food,d9.price);

    char meal3[20]="DINNER";
    int x3=3;
    char y3[10]="DON";
    char z3='D';
    char foodname3[9][30]={"Rice & Curries (Vegi)","Rice & Curries with Egg","Rice & Curries with Fish","Rice & Curries with chicken","Rice","Koththu","A Parcel Of Ten String Hoppers","A Parcel Of One Those","A Parcel Of One paratha"};
    int price3[9]={80,140,150,200,160,200,100,30,40};
    int size3= sizeof(price3);
    int F3=9;

    mainfunction(meal3,x3, y3, z3, foodname3, price3, size3,F3);
    break;
}
}










void mainfunction(char meal[20],int x,char y[10],char z,char foodname[][30],int price[],int size,int F){

char Ans1[10];
STATEMENT1 :
printf("\nDo you Want To Order Food For %s ?(Please Enter Y OR N) : ",meal);
scanf("%s",&Ans1);
if(Ans1[0] != 'Y' && Ans1[0] != 'y' && Ans1[0] != 'N' && Ans1[0] != 'n'){
    printf("\n~~~~~~~~~~ You Have Entered An Incorrect Answer ! Please Enter Again ~~~~~~~~~~\n\n");
    goto STATEMENT1;}
if (Ans1[0]=='Y'||Ans1[0]=='y'){
    printf("________________________________________________________________________________________________________________________________________________________________________\n\n");

    printf(":::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: ODER FOOD FOR %s :::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n",meal);

    printf("********** Order your food at least 30 minutes in advance !!! \n\n");

    char user_id[30],o_filename[50],filename[50],add_order[10],see_order[10];
    char phone_number[32];
    int o_num,food_id,n=1,quantity,total_price = 0;



    sprintf(o_filename,"src/ordernum%d.txt",x);
    FILE *fp;
    fp = fopen(o_filename, "r");
    fscanf(fp, "%d", &o_num);
    printf("Your Oder Number is : %s%d\n",y,o_num+=1);
    fp = fopen(o_filename, "w+");
    fprintf(fp,"%d",o_num);
    fclose(fp);

    sprintf(filename,"src/%s%d.txt",y,o_num);
    FILE *fptr;
    fptr = fopen(filename, "w");
    printf("\nEnter Your User ID : ");
    scanf("%s",&user_id);
    fprintf(fptr,"Your User ID is : %s\n",user_id);
    printf("\nEnter Your Phone Number : ");
    scanf("%31s",phone_number);
    fprintf(fptr,"Your Phone Number is : %s\n",phone_number);
    printf("\n********** You Can Only Order A Maximum Of 3 Type Of Food Items & You Can Only Order A Maximum Of 2 Food Parcels Per Food Item !!! \n\n");
    do{
    STATEMENT2 :
    printf("\nEnter The Food ID Related To The Food You Have Selected : %c",z);
    scanf("%d",&food_id);
    if (food_id>F){
        printf("\n~~~~~~~~~~ You Have Entered An Incorrect Food ID ! Please Enter Again ~~~~~~~~~~\n\n");
        goto STATEMENT2;
    }
    STATEMENT3 :
    printf("Enter The Quantity You Want : ");
    scanf("%d",&quantity);
    if (quantity>2){
        printf("\n~~~~~~~~~~ You Can Only Order A Maximum Of 2 Food Parcels Per Food Item !!! Please Enter Again ~~~~~~~~~~n\n");
        goto STATEMENT3;
    }
    int i;
    i=food_id-1;
    fprintf(fptr,"The Food You Ordered : %s\n",foodname[i]);
    fprintf(fptr,"The Amount Of Food You Ordered From This Food Type : %d\n",quantity);
    total_price+=price[i]*quantity;
    n++;

    STATMENT4 :
    printf("\nDo You Want To Add More Food ?(Please Enter Y OR N) : ");
    scanf("%s",&add_order);

        if(add_order[0] != 'Y' && add_order[0] != 'y' && add_order[0] != 'N' && add_order[0] != 'n'){
            printf("\n~~~~~~~~~~ You Have Entered An Incorrect Answer !!! Please Enter Again ~~~~~~~~~~\n\n");
            goto STATMENT4;}

    if(n>3){
    printf("\n~~~~~~~~~~ You Can Only Order A Maximum Of 3 Type Of Food Items !!! ~~~~~~~~~~\n");
    break;}
    }
    while(add_order[0]=='Y'||add_order[0]=='y');
    printf("\nThe Total Amount You Owe : Rs.%d.00",total_price);
    fprintf(fptr,"The Total Amount You Owe : Rs.%d.00",total_price);
    fclose(fptr);
    printf("\n\n*************************************************************** Your Order Details Have Been Saved !!! ****************************************************************\n");
    printf("________________________________________________________________________________________________________________________________________________________________________\n\n");

    printf(":::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: VIEW ORDER DETAILS ::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n");
    STATMENT5 :
    printf("\nDo You Want To View Your Order Details?(Please Enter Y OR N) : ");
    scanf("%s",&see_order);

    char fname[50];
    int order_num;

    if(see_order[0] != 'Y' && see_order[0] != 'y' && see_order[0] != 'N' && see_order[0] != 'n'){
            printf("\n~~~~~~~~~~ You Have Entered An Incorrect Answer !!! Please Enter Again ~~~~~~~~~~\n\n");
            goto STATMENT5;}

    else if(see_order[0]=='Y'||see_order[0]=='y'){
    printf("\nEnter Your Order ID: %s",y);
    scanf("%d",&order_num);
    printf("\n\t\t\t\t\t\t\t\t\t Details Of Your Order :- \n");
    printf("\t\t\t\t\t\t\t\t\t_________________________\n");
    sprintf(fname,"src/%s%d.txt",y,order_num);
    FILE *fpor;
    fpor = fopen(fname, "r");
    char order;
    while ((order = fgetc(fpor)) != EOF){
             putchar(order);}
    fclose(fpor);}

    printf("\n________________________________________________________________________________________________________________________________________________________________________\n\n");

    printf("::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: CONFIRM OR CANCEL YOUR ORDER :::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n\n");

    int Ans2;
    int ONUM;
    char FILENAME[50];

    printf("\n**********If You Want Food, You Must Confirm The Food Order. Otherwise Your Food Order Will Be Canceled !!!\n\n");

    printf("\n\t\t\t\t\t\t\t\t\t\t1.Confirm Order\n");
    printf("\n\t\t\t\t\t\t\t\t\t\t2.Cancel Order\n");
    STATMENT6:
    printf("\n\t\t\t\t\t\t\t\t Select Your Choise : ");
    scanf("%d",&Ans2);
    if(Ans2 != 1 && Ans2 != 2 ){
            printf("\n\t\t\t~~~~~~~~~~ You Have Entered An Incorrect Answer !!! Please Enter Again ~~~~~~~~~~\n\n");
            goto STATMENT6;}
    printf("\nEnter Your Order ID: %s",y);
    scanf("%d",&ONUM);
    sprintf(FILENAME,"src/%s%d.txt",y,ONUM);
    if(Ans2==1){
        FILE *fpc;
        fpc = fopen(FILENAME, "a");
        fprintf(fpc,"\n\n**********This Order Is Confirm !!!**********");
        fclose(fpc);
        printf("\n************************************************************* Your Order Will Be Available After 30 Minutes ************************************************************\n");
        printf("\n****************************************************Take The Relevant Amount & Come To The Canteen After 30 Minutes ****************************************************\n");
        printf("\n\n:::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: THANK YOU ! :::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n");
    }
    else if(Ans2==2) {
        remove(FILENAME);
        sprintf(o_filename,"src/ordernum%d.txt",x);
        FILE *fp;
        fp = fopen(o_filename, "r");
        fscanf(fp, "%d", &o_num);
        fp = fopen(o_filename, "w+");
        fprintf(fp,"%d",o_num-=1);
        fclose(fp);
        printf("\n******************************************************************** Your Food Order Was Cancel !!! ********************************************************************");
        printf("\n\n:::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: THANK YOU ! :::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n");
    }
}
else {
     printf("\n\n:::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::: THANK YOU ! :::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::\n");

}
}






