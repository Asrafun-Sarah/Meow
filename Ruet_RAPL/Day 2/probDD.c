#include<stdio.h>
int main(){
    int T;
    scanf("%d",&T);
    int c=1;
    while(T--){
        int x1,x2,y1,y2;
        scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
        int M;
        scanf("%d",&M);
        printf("Case %d:\n",c++);
        while(M--){
           int x,y;
            scanf("%d%d",&x,&y);
            if(x>x1 && x<x2 && y>y1 && y<y2)
                printf("Yes\n");
else
printf("No\n");
}
       } 
       return 0;
    }
