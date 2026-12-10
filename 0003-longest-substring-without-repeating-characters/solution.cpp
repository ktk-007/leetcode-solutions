class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,best=0;
        vector<int> last(256, -1);
        for(int r=0;r<s.size();r++){
            if(last[s[r]]>=l){
                l=last[s[r]]+1;
            }
            last[s[r]]=r;
            best=max(best,r-l+1);
        }
        return best;
    }
};
        // for(int r=0;r<s.size();r++){

        //     for(int i=l;i<r;i++){
        //         if(s[i]==s[r]){
        //             l=i+1;
        //             break;
        //         }
        //     }
        //         best=max(best, r-l+1);
        // }
