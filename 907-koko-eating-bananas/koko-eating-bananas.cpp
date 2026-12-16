class Solution {
public:
    bool ifpossible(vector<int>piles,int k,int h){
        long long  hours=0;
        for(auto it:piles){
            
             hours+=it/k+(it%k!=0);
            ;
        }
        if(hours>h)return false;
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(ifpossible(piles,mid,h)){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};