class Solution {
public:
    int findMin(vector<int> &nums)  {
        int low =0;
        int high = nums.size()-1;
        if(nums.size()==1) return nums[0];
        while(low <= high){
            int mid = (low +high)/2;
            if(high-low==1){
                if(nums[high] < nums[low]) return nums[high];
                return nums[low];
            }
            else if(nums[low] < nums[mid]){
                if(nums[low] < nums[high]){
                    return nums[low];
                }
                else{
                    low = mid + 1;
                }
            }
            else if(high-low==1){
                if(nums[high] < nums[low]) return high;
                return low;
            }
            else{
                if(nums[mid-1] < nums[mid]){
                    high = mid -1;
                }
                else {
                    return nums[mid];
                }
            }
        }
        return 1;
    }
};