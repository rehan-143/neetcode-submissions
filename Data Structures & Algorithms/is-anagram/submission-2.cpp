class Solution {
public:
    bool isAnagram(string s, string t) {
      if(s.length()!=t.length()) return false;
       vector<int>one(26,0);
       vector<int>two(26,0);
       for(char ch : s) one[ch-'a']++;
       for(char ch : t) two[ch-'a']++;
       for(int i=0;i<26;i++){
        if(one[i]!=two[i]) return false;
       } 
       return true;
    }
};
