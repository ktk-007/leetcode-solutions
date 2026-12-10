class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int best=nums[0]+nums[1]+nums[2];
        int n=nums.size();
        if(best==target)return best;
        for(int i=0;i<n;i++){
            int l=i+1,r=n-1;
            while(l<r){
                int sum=nums[i]+nums[l]+nums[r];
                if((abs(target-sum))<(abs(target-best)))best=sum;
                if(sum<target)l++;
                else if(sum>target)r--;
                else return sum;
            }
        }
        return best;
        // sort(nums.begin(), nums.end());
        // int n = nums.size();
        // int best = nums[0] + nums[1] + nums[2];
        // for (int i = 0; i < n - 2; i++) {
        //     if (i > 0 && nums[i] == nums[i - 1]) continue;

        //     int minSum = nums[i] + nums[i + 1] + nums[i + 2];
        //     if (minSum > target) {
        //         if (abs(minSum - target) < abs(best - target)) best = minSum;
        //         break;
        //     }

        //     int maxSum = nums[i] + nums[n - 2] + nums[n - 1];
        //     if (maxSum < target) {
        //         if (abs(maxSum - target) < abs(best - target)) best = maxSum;
        //         continue;
        //     }

        //     int l = i + 1, r = n - 1;
        //     while (l < r) {
        //         int sum = nums[i] + nums[l] + nums[r];
        //         if (sum == target) return sum;
        //         if (abs(sum - target) < abs(best - target)) best = sum;
        //         if (sum < target) l++;
        //         else r--;
        //     }
        // }
        // return best;
    }
};
