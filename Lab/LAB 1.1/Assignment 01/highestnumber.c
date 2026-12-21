#include<stdio.h>
int main(){
    int t,hnum,n;
        scanf("%d",&n);
    int num[n];
    for(int k=0;k<n;k++){
        scanf("%d",&num[k]);
    }
    hnum=num[0];
    t=0;
    for(int i=0;i<n;i++){
        if(num[i]>hnum){
          hnum=num[i];
          t=i;
        }
    }
    printf("The lowest number is: num[%d] = %d",t,hnum);
    
    return 0;
}