class Solution {
public:
    int search(vector<int> &nums, int k) {
       int low = 0;
       int high = nums.size()-1;
       
       while(low <= high){
            int mid = (low + high)/2;
            if(nums[mid] == k) return mid;
            else if(nums[mid] > nums[low]){
                if(k<=nums[mid] && k >= nums[low]){
                    high = mid -1;
                }
                else if (k>=nums[mid] || k <= nums[low]) {
                    low = mid +1;
                }
            }
            else if(nums[mid] < nums[high]){
                if(k>=nums[mid] && k <= nums[high]){
                    low = mid +1;
                }
                else if (k<=nums[mid] || k >= nums[high]) {
                    high = mid -1;
                }
            }
            else if(high - low <= 1){
                if(nums[low] == k) return low;
                if(nums[high] == k) return high;
                break;
            }

       }
       return -1;
    }
};