class Solution {
public:
    int ifpossible(vector<int>& nums,int k,int threshold){
        int sum=0;
        for(auto it:nums){
            sum+=(it+k-1)/k;
        }
        return sum<=threshold;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(),nums.end());
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(ifpossible(nums,mid,threshold)){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
        
    }
};