#include<stdio.h>
#define MAX 10
int adj[MAX][MAX];
int v[MAX];

int n;

void DFS(int start){

    int i;
    v[start] = 1;

    printf(" %d ",start);

    for(i=0;i<n;i++){
        if(adj[start][i] == 1 && v[i]==0){
            DFS(i);
        }
    }
    
}

void main(){

    int start,i,j;
    printf("\nEnter number of vertices : ");
    scanf("%d",&n);

    printf("\nEnter adjacency matrix %d X %d : \n",n,n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        } 
    }

    printf("\nAdjacency Matrix : \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf(" %d ",adj[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter the starting vertex : ");
    scanf("%d",&start);

    for(i=0;i<n;i++){
        v[i] = 0;
    }

    printf("\nDFS of the graph is : ");
    DFS(start);

}