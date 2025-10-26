#include<stdio.h>

int graph[10][10];

void kruskal(int n){
    int k=1,edge[15],visted[n];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            visted[i]=0;
            if(graph[i][j]!=99 && graph[i][j]!=0){
                edge[k]=graph[i][j];
                k++;
            }
        }   
    }


printf("sorting");
for(int i=1;i<=n;i++){
    for(int j=1;j<n-1;j++){
        if(edge[j]>edge[j+1]){
            int t=edge[j];
            edge[j]=edge[j+1];
            edge[j+1]=t;
        }
    }
}
k=1;
while(k!=n+1){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(edge[k]==graph[i][j]){
            }

        }
    }
}

}
int main(){

    printf("Enter number of Vertices:");
    int n;
    scanf("%d",&n);
    printf("enter distance");
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
        printf("%d to %d",i,i+1);
    scanf("%d",&graph[i][j]);
    }
}
    kruskal(n);
    

return 0;
}