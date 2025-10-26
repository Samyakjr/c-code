#include<stdio.h>


float overflow(int w,int cap){
    if(w>cap){
        printf("Given entry is more then capacity\nenter again:less than %d::",cap);
        scanf("%d",&w);
        w=overflow(w,cap);
    }
    return w;
}
int main(){
    int cap,n,temp,load=0;
    float totalpro=0;
    float pw[10],p[10],x[10],w[10],wx[10],px[10];
    printf("Enter the capacity of Knapsack:");
    scanf("%d",&cap);
    printf("enter number of elements:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter weight of %d item:",i+1);
        scanf("%f",&w[i]);
       if(w[i]>cap){
        w[i]=overflow(w[i],cap);
       }
        printf("enter the profit of %d of item:",i+1);
        scanf("%f",&p[i]);
        pw[i]=p[i]/w[i];
    }
    printf("knapsack:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(pw[i]<pw[i+1]){
                temp=pw[i+1];
                pw[i+1]=pw[i];
                pw[i]=temp;

                temp=p[i+1];
                p[i+1]=p[i];
                p[i]=temp;

                temp=w[i+1];
                w[i+1]=w[i];
                w[i]=temp;
            }
        }
    }
    int i=0;
    float remin;
    printf("---------------------------------\n");
    printf("| ITEM | Weight(Wi) | Quantity(Xi) |    WiXi   |  Profit(PiXi)  |\n");
    while(i<=n&&load<cap){
        if(w[i]+load<=cap){
            x[i]=1;
            wx[i]=w[i];
            px[i]=p[i];
            load=load+w[i];
            remin=cap-load;
            totalpro=totalpro+px[i];
            printf("|  %d   | %f  | %f    | %f  | %f     |\n",i+1,w[i],x[i],wx[i],px[i]);

        }
        else{
            x[i]=remin/w[i];
            wx[i]=w[i]*x[i];
            load=load+wx[i];
            remin=cap-load;
            px[i]=p[i]*x[i];
            totalpro=totalpro+px[i];
            printf("|  %d   | %f  | %f   | %f   | %f     |\n",i+1,w[i],x[i],wx[i],px[i]);
        }
        i++;

    }
    printf("---------------------------------\n");
    printf("TOTAL PROFIT IS:%f",totalpro);
    return 0;
}