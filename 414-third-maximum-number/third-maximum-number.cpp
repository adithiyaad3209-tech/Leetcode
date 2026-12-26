class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int>s(nums.begin(),nums.end());
        vector<int>ans;
        for(auto it:s)ans.push_back(it);
        int n=ans.size();
        if(n<3)return ans[n-1];
        return ans[n-3];
        
    }
};