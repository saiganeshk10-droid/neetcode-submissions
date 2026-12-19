class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    map <int,int> m ; 
    bool c = false ;
    for(int i=0; i<nums.size(); i++) {
        if(m.contains(nums[i])) c = true ;
        else m[nums[i]] = i ;
    }
    
    return c;  
    }
};