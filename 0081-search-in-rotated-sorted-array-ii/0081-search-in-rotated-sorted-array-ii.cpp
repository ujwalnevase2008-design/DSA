class Solution {
public:
    bool search(vector<int>& arr, int k) {
        
      int low = 0, high = arr.size() - 1;

while (low <= high) {
    int mid = (low + high) / 2;

    if (arr[mid] == k)
        return true;

    if(arr[low]==arr[mid] && arr[mid]==arr[high]){
        low++;high--;
        continue ;
    }
    if(arr[low]==arr[mid]){
        low++;
        continue;
    }
     if(arr[high]==arr[mid]){
        high--;
        continue;
    }

    if (arr[low] < arr[mid]) {
        if (arr[low] <= k && k <= arr[mid]) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    else {
        if (arr[mid] <= k && k <= arr[high]) {
            if(arr[low]==k) return true ;
            low = mid + 1;
        }
        else {
            if(arr[high]==k) return true ;
            high = mid - 1;
        }
    }
}

return false;
    }
};
