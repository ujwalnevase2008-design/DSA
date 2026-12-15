class Solution {
public:
    int no_of_array(vector<int> &nums, int capacity){
        int sum =0;
        int arr = 0;
        for(int i=0;i<nums.size();i++){
            if(sum + nums[i] == capacity){
                arr = arr + 1;
                sum = 0; 
            }
            else if(sum + nums[i] > capacity){
                sum = nums[i];
                arr =arr + 1;
            }
            else{
                sum = sum + nums[i];
            }
        }
        if(sum > 0) return arr + 1;
        return arr;
    }
    int splitArray(vector<int>& nums, int k) {
        int low =*max_element(nums.begin(),nums.end());
        int high = 0;
        for(int i=0;i<nums.size();i++){
            high = high + nums[i];
        }
        while(low <= high){
            int mid = (low + high)/2;
            int temp = no_of_array(nums,mid);
            if(temp <= k){
                high = mid -1;
            }
            else if(high == 0;low ==0){
                low = 0;
                break;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};