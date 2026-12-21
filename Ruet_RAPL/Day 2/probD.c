#include<stdio.h>
int main(){
    int T;
    scanf("%d", &T);
    while(T--){
        int x1,x2,y1,y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        int m;
        scanf("%d", &m);
        while(m--){
            int x,y;
            scanf("%d %d", &x, &y);
            if(x>x1 && x < x2 && y > y1 && y < y2) printf("Yes\n");
            else printf("No\n");
        }
        

    }
    
}