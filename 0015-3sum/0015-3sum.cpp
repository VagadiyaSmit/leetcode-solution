class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {       //T.C = O(n^2) S.C = O(1)
        // i-> 0 to n-2   (i , left, right diff)
        //     |
        //     --> 2 sum (left -> i+1 ,right ->n-1  left < right)
        vector<vector<int>> result;
        sort(nums.begin(),nums.end());
        int n = nums.size();

        for(int i = 0;i < n-2;i++){
            if(i > 0 && nums[i] == nums[i-1])
                continue;
            
            int left = i+1,right = n-1;

            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                if(sum < 0){
                    left++;
                }else if(sum > 0){
                    right--;
                }else{
                    result.push_back({nums[i],nums[left],nums[right]});
                    left++;
                    right--;
                     
                    while(left < right && nums[left] == nums[left - 1]){
                        left++;
                    }  
                }
            }
        }
        return result;
    }
};