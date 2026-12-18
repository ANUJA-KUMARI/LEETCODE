#include<stdio.h>
int main(){
    int x;
    scanf("%d" ,&x);
    mySqrt(x);
    printf("%d" , mySqrt(x));
    return 0;
}
int mySqrt(int x) {
    int high=x;
    int low=0;
    int ans=0;
    if(x<2){
        return x;
    }
    while(low<=high){
        int mid = low+ (high-low)/2;
         if(mid<=x/mid && mid!=0){
            ans=mid;
            low=mid+1;
         }else{
            high=mid-1;
         }
    }
    return ans;
}