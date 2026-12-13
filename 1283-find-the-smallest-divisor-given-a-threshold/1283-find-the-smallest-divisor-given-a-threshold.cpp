class Solution {
public:
    int ans(vector<int>& nums, int k) {
        int sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += (nums[i] - 1) / k + 1;

            
        }

        return sum;
    }

    int smallestDivisor(vector<int>& nums, int limit) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        while(low <= high) {
            int mid = low + (high - low) / 2;

            int temp = ans(nums, mid);

            if(temp > limit) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return low;
    }
};