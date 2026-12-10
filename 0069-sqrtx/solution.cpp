class Solution {
public:
    int mySqrt(int x) {
        long long l=0,r=x;
        if(x==0)return 0;
        if(x<2)return 1;
        while(l<=r){
            long long mid=l+(r-l)/2;
            if(mid*mid==x){return mid;}
            else if(mid*mid <x){l=mid+1;}
            else{r=mid-1;}
        }
        return r;
    }
};
