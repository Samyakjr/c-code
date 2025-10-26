#include<stdio.h>


int wgraph[10][10];
int graph[10][10];
int graphC[10][10];

int min(int a,int b){
if(b<a){
        return b;
    }
else{
    return a;
}
}

void floyt(int n){

    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                graph[i][j]=min(graph[i][j],(graph[i][k]+graph[k][j]));
            }
        }
    }
}
void warshall(int n){

    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
            if(wgraph[i][k]==1 && wgraph[k][j]==1){
                wgraph[i][j]=1;
            }
            }
            }
            }
}
void cost(int n){
int k,costt,l;
    for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        if(wgraph[i][j]==1){
        k=min(i,j);
        if(k==i){
            l=j;
        }
        else{
            l=i;
        }
            if(k<l){
            costt=0;
                while(k<j){
                    costt+=graphC[k][k+1];
                    k++;
                }
                if(costt!=0){
                graphC[i][j]=costt;
                }
            }
        }
    }
    }
}


int main(){
printf("Enter number of Vertices:");
int n;
scanf("%d",&n);

for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        printf("Enter distance between %d to %d:",i,j);
        scanf("%d",&graph[i][j]);
        graphC[i][j]=graph[i][j];

        if(graph[i][j]==0 || graph[i][j]==99){
            wgraph[i][j]=0;

        }
        else{
            wgraph[i][j]=1;

        }
    }
}

printf("Floyt\n");
    floyt(n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d ",graph[i][j]);
        }
        printf("\n");
    }
  

    warshall(n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d",wgraph[i][j]);
        }
        printf("\n");
    }

   cost(n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d ",graphC[i][j]);
        }
        printf("\n");
    }
    return 0;
}