class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::map<int , int> mp ; 
        for(int x : nums){
            mp[x]++;
        }
        bool val = false; 
        for(const auto& i : mp ){
            if(i.second > 1){
                return true; 
            }
        }
        return val ; 
    }
};