//DIVIDE AND CONCOUR;finding smallest and largest num;

#include<stdio.h>

int largest,smallest;

void minmax(int a[],int i,int j){
    if(i==j){
        
        if(largest<a[i]){
            largest=a[i];
        }
        if(smallest>a[i]){
        smallest=a[i];
        }
    }
    else if(i==j-1){
        if(a[i]<a[j]){
            
            if(smallest>a[i]){
            smallest=a[i];
            }
            if(largest<a[j]){
            largest=a[j];
            }
            
        }
        else{
            if(smallest>a[j]){
            smallest=a[j];
            }
            if(largest<a[i]){
            largest=a[i];
            }
        }
    }
    else{
        int mid;
        if(j%2==0){
         mid=((i+j)/2);
        }
        else{
            mid=((i+j+1)/2); 
        }
        minmax(a,i,mid);
        minmax(a,mid,j);

    }

}

int main(){
    int a[20],n;
    printf("ENTER NUMBER OF ELEMENTS\n");
    scanf("%d",&n);
    printf("enter values:");
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    largest=a[1];
    smallest=a[1];
    minmax(a,1,n);
    printf("SMALLEST :%d\n",smallest);
    printf("LARGEST : %d",largest);

}