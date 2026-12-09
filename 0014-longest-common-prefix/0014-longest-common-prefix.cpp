class Solution {
public:
		string check(string str1,string str2){
            int n= min(str1.size(), str2.size());
            string a ="";
            for(int i=0;i<n;i++){
                if(str1[i] != str2[i]){
                    return a;
                }
                a = a+str1[i];
            }
            return a;
        }
        string longestCommonPrefix(vector<string>& str){
			//your code goes here
            int n = str.size();
            string ans=str[0];
            for(int i=0;i<n;i++){
                ans = check(str[i],ans);
            }
            return ans;
		}
};