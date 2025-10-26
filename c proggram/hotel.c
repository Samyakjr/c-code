#include<stdio.h>

//make a string array to store name and rate(java).
//add function change rate to the owner using password.
int north(){
    int s,mul;
    int a[4]={30,45,50,15};
    int exi=1,total=0;

    while(exi==1){
    printf("0.A\n1.E\n2.B\n3.C\n4.exit\n");
    scanf("%d",&s);
    if(s!=4){
    printf("quantity?:");
    scanf("%d",&mul);
    total+=mul*a[s];
    }
    else{
        exi=4;
    }
    }
return total;
}

int south(){
    int s,mul;
    int a[4]={30,45,50,15};
    int exi=1,total=0;

    while(exi==1){
    printf("0.Aa\n1.bE\n2.sB\n3.sC\n4.exit\n");//also print rate infront of the item;
    scanf("%d",&s);
    if(s!=4){
    printf("quantity?:");
    scanf("%d",&mul);
    total+=mul*a[s];
    }
    else{
        exi=4;
    }
    }
    return total;
}
int starter(){
    int s,mul;
    int a[4]={30,45,50,15};
    int exi=1,total=0;

    while(exi==1){
    printf("0.Aa\n1.bE\n2.sB\n3.sC\n4.exit\n");
    scanf("%d",&s);
    if(s!=4){
    printf("quantity?:");
    scanf("%d",&mul);
    total+=mul*a[s];
    }
    else{
        exi=4;
    }
    }
    return total;
}
int chinese(){
    int s,mul;
    int a[4]={30,45,50,15};
    int exi=1,total=0;

    while(exi==1){
    printf("0.Aa\n1.bE\n2.sB\n3.sC\n4.exit\n");
    scanf("%d",&s);
    if(s!=4){
    printf("quantity?:");
    scanf("%d",&mul);
    total+=mul*a[s];
    }
    else{
        exi=4;
    }
    }
    return total;
}



int main(){
    int cho,total=0;
    printf("MENU\n");
    int exi=1;
    while(exi==1){
    printf("1.north indian\n2.south indian\n3.starter\n4.Chinese.\n");
    scanf("%d",&cho);
    switch(cho){
        case 1:total+=north();
                break;
        case 2:total+=south();
                break;
        case 3:total+=starter();
                break;
        case 4:chinese();
                break;
    }
    printf("1.Main menu\n2.exit.");
    scanf("%d",&exi);
    }
    printf("total bill amount:%d",total);
    return 0;
}