#include<stdio.h>

int main(){
    int v,e,cost[10][10];
    printf("enter your number of vertex : ");
    scanf("%d",&v);
    for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
            scanf("%d",&cost[i][j]);
        }
        
    }
    printf("---d0isplay---\n");
    for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
            printf("%d ",cost[i][j]);
        }
        printf("\n");
    }
}