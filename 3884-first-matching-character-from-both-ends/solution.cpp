class Solution {
public:
    int firstMatchingIndex(string s) {
        
        int n=s.size();
        int l=0,r=n-1;
        for(;l<=r;l++,r--){
            if(s[l]==s[r])return l;
        }
        // for(int i=0;i<n;i++){
            
        //     if(s[i]==s[n-i-1]){
                
        //         a=i;
        //         return a;
        //     }
        // }
        return -1;
    }
};
