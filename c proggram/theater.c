
// Online C compiler to run C program online
#include <stdio.h>
int seat[240];

void select(int n){
    int s,*a,p;
    printf("ENTER NUMBER OF SEATS:");
    scanf("%d",&p);
    printf("ENTER SEAT NUMBERS:\n");
    for(int i=0;i<p;i++){
    scanf("%d",&s);
    if(seat[s]==1){
        printf("*-----------------*\n");
        printf("|ALLREADY BOOKED|\n");
        printf("*-----------------*\n");
        i=i-1;
    }
    else{
    seat[s]=1;
    }
    }
    
    if(n==2){
          for(int j=201;j<=240;j++){
              if(seat[j]==1){
                  printf("\t|[~~] |");
              }
              else{
                printf("\t|[%d]|",j);
              }
             if(j%10==0)
                printf("\n");
        }
    }
    if(n==1){
          for(int j=101;j<=140;j++){
              if(seat[j]==1){
                  printf("\t| [~~]  |");
              }
              else{
                printf("\t| [%d] |",j);
              }
              if(j%5==0)
                printf("\n");
           
        }
   
    }
}
void cancel(){
    int c;
    printf("enter the seat number to cancel\n");
    scanf("%d",&c);
    if(seat[c]==1){
        seat[c]=0;
        printf("*--------------------*\n");
        printf("|CANCELATION IS DONE|\n");
        printf("*---------------------*\n");
    }
    else{
        printf("*--------*\n");
        printf("|INVALID|\n");
        printf("*--------*\n");
    }
}
int main() {
    int i,n,lop=1,m,l,loop=2;
    printf("\t\t\t\t~**NAMANA THEATER**~\n");
    printf("WELCOME:");
    printf("MAIN:");
    while(lop==1){
            printf("SELECT\n1.1ST CLASS\n2.BALCONY\n3.EXIT\n4.CANCEl\n");
            scanf("%d",&n);
            if(n==1||n==2){
            loop=1;
            }
            else if(n==3){
                printf("THANKYOU\nYOUR SEAT:");
                for(int i=101;i<=240;i++){
                    if(seat[i]==1){
                        printf("%d,",i);
                    }
                }
                printf("HAS BEEN BOOKED\n");
                lop=2;
            }
            else if(n==4){
                cancel();
            }
        while(loop==1){
            printf("1.Select seats?\n2.back to looby\n");
            scanf("%d",&l);
            switch (l){
           
               case 1:switch(n){
                    case 1:
                    printf("\t\t\t\t\t\t~**SELECT 1ST CLASSS SEATS**~\n");
                    for(i=101;i<=140;i++){
                    if(seat[i]==1){
                             printf("\t| [~~]  |");
                        }
                        else
                             printf("\t| [%d] |",i);
                        if(i%5==0)
                            printf("\n");
                        }
                        select(n);
                        break;
                       
                    case 2:printf("\t\t\t\t\t\t\t~**SELECT BALCONY SEATS**~\n");
                    for(int j=201;j<=240;j++){
                         if(seat[j]==1){
                             printf("\t|[~~]|");
                        }
                        else
                           printf("\t|[%d]|",j);
                        
                        if(j%10==0){
                            printf("\n");
                        }
                    }
                       select(n);
                        break;
                   
                }
                break;
            case 2:loop=2;
            break;
     
            }
        }
    }
    return 0;
}
