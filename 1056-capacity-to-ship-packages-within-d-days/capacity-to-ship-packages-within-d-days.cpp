class Solution {
public:
    int ifpossible(vector<int>& weights,int capacity,int days){
        int current=0;
        int nooday=1;
        for(auto w:weights){
            if(w+current>capacity){
                nooday++;
                current=0;
            }
            current+=w;
        }
        return nooday<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int ans=0;
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);
        while(low<=high){
            int mid=low+(high-low)/2;
            if(ifpossible(weights,mid,days)){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
        
        
    }
};