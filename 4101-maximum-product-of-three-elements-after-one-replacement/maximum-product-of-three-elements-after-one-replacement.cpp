class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 1 ;

        for(int i = 0  ;i < nums.size() ;i++){
            nums[i] = abs(nums[i]);
        }
         int mini = min_element(nums.begin(), nums.end()) 
                   - nums.begin();
         nums[mini] = 100000;
           sort(nums.begin(), nums.end());

        // Multiply only three largest elements
        for(int i = nums.size() - 3; i < nums.size(); i++){
            ans *= nums[i];
        }
        return ans;
    }
};