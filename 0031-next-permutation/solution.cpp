class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        int l=0,r=n-1;
        int pivot=0;
        bool alg=true;
        for(int i=n-1;i>0;i--){
            if(nums[i]>nums[i-1]){
                pivot=i-1;
                alg=false;
                break;
            }
        }
        if(alg){
            reverse(nums.begin(),nums.end());
            return;}
        for(int i=n-1;i>pivot;i--){
            if(nums[i]>nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }
        reverse(nums.begin()+pivot+1,nums.end());
    }
};
