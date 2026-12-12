class Solution {
public:
    int mySqrt(int n) {
       int low = 0;
      int high = n;
      while(low<=high){
        
        long long mid = low+(-low+high)/2;
        long long OP = mid*mid;
        if(OP==n) return mid;
        if (OP > n) high = mid-1;
        if(OP < n) low = mid+1;
      }
     
      return high;
 
    } 
    
};