class Solution {
public:
    int no_of_days(vector<int>& weights, int capacity) {
    int days = 1;
    int temp = 0;

    for(int i = 0; i < weights.size(); i++) {

        if(temp + weights[i] <= capacity) {
            temp += weights[i];
        }
        else {
            days++;
            temp = weights[i];
        }
    }

    return days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int sum = 0;
        for(int i = 0; i < weights.size(); i++) {
            sum += weights[i];
        }
        int low = *max_element(weights.begin(),weights.end());
        int high =  sum;
        while(low <= high){
            int mid = (low + high)/2;
            int temp = no_of_days(weights,mid);
            if(temp > days){
                low = mid + 1;
            }
            else{
                high = mid -1;
            }
        }
        return low;
    }
};