#include<stdio.h>


int prime(int num){
    int flag=0,i=num-1;
    while(i>1 && flag==0){
        if(num % i==0){
            flag=1;
        }
        i--;
    }
    if(flag==0 && num !=2){
        printf("%d ",num);
    }
    if(num>1){
        prime(num-1);
    }
        return 0;
}
int main(){
    int num;
    printf("enter the number(Prime):");
    scanf("%d",&num);
    prime(num);
    return 0;
}