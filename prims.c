// #include<stdio.h>

// int main(){
//     int n,cost[10][10],visited[10]={0};
//     int total=0,start;
//     printf("enter your no of vertices : ");
//     scanf("%d",&n);
//     printf("enter your adjaceny matrix :\n");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&cost[i][j]);
//         }
//     }
//     printf("enter your starting vertex");
//     scanf("%d",&start);
//     visited[start]=1;   
//     int min,u,v;
//     for(int k=0;k<n-1;k++){
//         min=999;
//         for(int i=0;i<n;i++){
//             for(int j=0;j<n;j++){
//                 if(visited[i]==1 && visited[j]==0 && cost[i][j]!=0 && cost[i][j]<min){
//                     min=cost[i][j];
//                     u=i;
//                     v=j;
//                 }
//             }
//         }
//         if(min==999){
//             printf("the graph is disconnected : ");
//             return 0;
//         }
//         printf("\n%d - %d : %d\n",u,v,min);
//         total+=min; 
//         visited[v]=1;
//     }
//     printf("total minimum cost = %d\n",total);
// }
#include<stdio.h>

int main(){
    int n,cost[10][10],visited[10]={0};
    int total=0,start;
    printf("enter your no of vertices : ");
    scanf("%d",&n);
    printf("enter your adjaceny matrix :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
        }
    }
    printf("enter your starting vertex");
    scanf("%d",&start);
    visited[start]=1;   
    int max,u,v;
    for(int k=0;k<n-1;k++){
        max=-1;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(visited[i]==1 && visited[j]==0 && cost[i][j]!=0 && cost[i][j]>max){
                    max=cost[i][j];
                    u=i;
                    v=j;
                }
            }
        }
        if(max==-1){
            printf("the graph is disconnected : ");
            return 0;
        }
        printf("\n%d - %d : %d\n",u,v,max);
        total+=max; 
        visited[v]=1;
    }
    printf("total maximum cost = %d\n",total);
}