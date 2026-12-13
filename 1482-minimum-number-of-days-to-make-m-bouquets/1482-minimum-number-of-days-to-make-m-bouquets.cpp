class Solution {
public:
    int no_of_bouquerts(vector<int> nums, int k, int days){
    int tempm = 0;
    int tempk = 0;
    for(int i=0;i<nums.size();i++){
        if(nums[i] <= days) {
            tempk = tempk +1;
        }
        else{
            tempk = 0;
        }
        if(tempk == k){
            tempm = tempm + 1;
            tempk =0;
        }
    }
    return tempm;
}
    int minDays(vector<int>& nums, int m, int k) {
      int n = nums.size();
      int low = 1;
   int high = *max_element(nums.begin(),nums.end());
   if(n < (long long)m*k) return -1;
   while(low <= high){
        int mid = (low + high)/2;
        int temp = no_of_bouquerts(nums,k,mid);
        if(temp <  m){
            low = mid+1;
        }
        else{
            high = mid -1;
        }
   }
   return low;  
    }
};