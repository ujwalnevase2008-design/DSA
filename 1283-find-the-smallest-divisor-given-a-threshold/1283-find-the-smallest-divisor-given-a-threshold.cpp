#include <cmath>
class Solution {
public:
    int ans(vector<int> &nums,int k){
        int sum =0;
        for(int i=0;i<nums.size();i++){
           sum = sum + ceil((float)nums[i]/k);
        }
        return sum;
    } 
    int smallestDivisor(vector<int> &nums, int limit) {
       int low = 1;
       int a = *max_element(nums.begin(),nums.end());
       int high = a;
       while(low<=high){
            int mid = (low + high)/2;
            int temp = ans(nums,mid);
            if(temp > limit){
                low = mid + 1;
            }
            else if(temp < limit){
                high = mid -1;
            }
            else {
                while(1){
                    if( mid-1 == 0){
                        return mid;
                    }
                    else if(ans(nums,mid-1) == limit ){
                        mid--;
                    }
                    else{
                        return mid;
                    }
                }
            }   
       }
       if(low > a) return a;
       return low;
    }
};