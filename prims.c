#include<stdio.h>
int main(){
    int min=999;
    int u,v;
    int n,cost[10][10];
    printf("enter the number of vertex : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            scanf("%d",&cost[i][j]);
            if (cost[i][j]!=0 && cost[i][j]<min){
                min=cost[i][j];
                u=i;
                v=j;
            }
        }
    }
    printf("enter the minimum cost edge : %d - %d :%d\n",u,v,cost[u][v]);
    int deg[10];
    for(int i=1;i<=n;i++){
        int degree=0;
        for(int j=1;j<=n;j++){
            printf("%d ",cost[i][j]);
            if(cost[i][j]!=0){
                degree++;
            }
        }
        printf("\n");
        deg[i]=degree;
    }
    for(int i=1;i<=n;i++){
        printf("degree of %d is %d\n",i,deg[i]);
    }
}