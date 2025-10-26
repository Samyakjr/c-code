#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int a[5000];
void samyaksort(int i,int j){
int last=j;
int t,f;
     while(j!=i){
        f=1;
        if(a[i]>a[j]){
            t=a[i];
            a[i]=a[j];
            a[j]=t;
            if(i!=1){
            i--;
            }
            if(j!=last){
            j++;
            }
            f=0;

        }
        if(a[i]>a[i+1]){
            t=a[i];
            a[i]=a[i+1];
            a[i+1]=t;
            if(i!=1){
            i--;
            }
            f=0;

        }
        if(a[j]<a[j-1]){
            t=a[j];
            a[j]=a[j-1];
            a[j-1]=t;
            if(j!=last){
            j++;
            }
            f=0;
        }
        if(f==1) {
            i++;
            j--;
        }
        
    }
}

int main(){
    int n;
    printf("enter number of elements\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        a[i]=rand()%500;
    }
    clock_t start,end;
    start=clock();
    samyaksort(1,n);
    end=clock();
    for(int i=1;i<=n;i++){
    printf("%d ",a[i]);
    }
    printf("\ntime:%f",((double)(end-start)/CLOCKS_PER_SEC));
    return 0;
}