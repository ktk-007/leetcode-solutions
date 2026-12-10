class Solution {
public:
    int trap(vector<int>& h) {
        int water=0;
        int n=h.size();
        int l=0,r=n-1;
        int lm=0,rm=0;
        while(l<r){
            lm=max(lm,h[l]);
            rm=max(rm,h[r]);
            if(lm<rm){
                water+=lm-h[l];
                l++;
            }else{
                water+=rm-h[r];
                r--;
            }

        }
        return water;
        
    }
};
