class Solution {
public:
    int maxArea(vector<int>& h) {
        int n=h.size();
        int l=0,r=n-1;
        int water=0,a=0;

        while(l<r){
            
            a = min(h[l],h[r]) * (r-l);
            water=max(a,water);
            if(h[l]<h[r]){l++;}else{r--;}
            
        }
        
        return water;
    }
};
