class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans = nums[0] + nums[1] + nums[2];
        for(int i = 0; i < nums.size(); i++){
            int ptr1 = i + 1, ptr2 = nums.size() - 1;
            while(ptr1 < ptr2){
                int sum = nums[i] + nums[ptr1] + nums[ptr2];
                
                if (abs(sum - target) < abs(ans - target)) {
                    ans = sum;
                }
                
                if (sum == target) {
                    return sum; 
                }
                if(sum > target){
                    ptr2--;
                }
                else{
                    ptr1++;
                }
 
            }
        }
        return ans;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna