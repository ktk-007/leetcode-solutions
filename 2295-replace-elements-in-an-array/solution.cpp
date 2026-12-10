class Solution {
   
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        int n=nums.size();
        int m=ops.size();
        unordered_map<int, int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int oldval=ops[i][0];
            int newval=ops[i][1];

            int idx=mp[oldval];
            nums[idx]=newval;
            mp[newval]=idx;
            mp.erase(oldval);
        }
        // for(int i=0;i<m;i++){
        //     int curr=ops[i][0];
        //     int j=0;
        //     while(j<n){
        //         if(nums[j]==curr){
        //             nums[j]=ops[i][1]; 
        //         }
        //         j++;
                
        //     }
        // }
        return nums;
    }
};
