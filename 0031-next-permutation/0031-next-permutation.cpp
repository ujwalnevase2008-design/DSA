class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int a = 0;
        int n = nums.size();

        for(int i = n-1; i > 0; i--){

            if(nums[i] > nums[i-1]){

                a = 1;

                int mini = n-1;

                while(nums[mini] <= nums[i-1]){
                    mini--;
                }

                swap(nums[i-1], nums[mini]);

                int l = i;
                int r = n-1;

                while(l < r){
                    swap(nums[l], nums[r]);
                    l++;
                    r--;
                }

                break;
            }
        }

        if(a == 0){
            reverse(nums.begin(), nums.end());
        }
    }
};