#include<stdio.h>
int mindis(int dis[],int visited[],int V){
    int small=99,index;

    for(int i=0;i<V;i++){
        if(!visited[i]&&dis[i]<=small){
            small=dis[i];
            index=i;
        }
    }
    return index;
}
void DJ(int var[10][10],int V){
    int dist[V],visited[V];
    dist[0]=0;
    for(int i=0;i<V;i++){
        dist[i]=99;
        visited[i]=0;
    }
    for(int c=0;c<V-1;c++){
        int u=mindis(dist,visited,V);
        visited[u]=1;
        for(int v=0;v<V;v++){
            if(!visited[v]&&var[u][v] && dist[u] !=99 && dist[u]+ var[u][v]<dist[v]){
                dist[v]=dist[u]+var[u][v];
            }
        }
    }
for(int i=0;i<V;i++){
    printf("%d of distance %d",i,dist[i]);
}
}
int main(){
    int n;
    printf("enter number of verticex:");
    scanf("%d",&n);
    int var[n][n];

    printf("enter Distance Between them(Enter 99 if no relation):\n");
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            printf("Distance btween %d to %d: ",i,j);
            scanf("%d",&var[i][j]);
            var[j][i]=var[i][j];
        }
    }
    printf("DJ:");
     DJ(var,n);
    return 0;
}