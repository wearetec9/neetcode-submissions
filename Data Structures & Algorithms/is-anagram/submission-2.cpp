class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false ; 
        std::map<char,int> mp1;
        std::map<char,int> mp2;
        for(char c : s)mp1[c]++;
        for(char c : t)mp2[c]++;            
        if(mp1 == mp2) return true ; 
        else return false; 
    }
};
