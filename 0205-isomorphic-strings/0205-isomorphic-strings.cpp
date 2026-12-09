class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char, char> mp;
          map<char,char> rev;
        if(s.size() != t.size()) return false;

        for (int i = 0; i < s.size(); i++) {
            if (mp.find(s[i]) != mp.end()) {
                if(mp[s[i]] != t[i]){
                    return false;
                }
            }
            else {
            mp.insert({s[i],t[i]});
            }
             if(rev.find(t[i]) != rev.end()) {
                if(rev[t[i]] != s[i]) {
                    return false;
                }
            }
            else {
                rev[t[i]] = s[i];
            }
        }
        return true;
        
    }
};