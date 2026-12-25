class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max=0;
        for(int i=0;i<nums.size()-1;i++){
            for(int j=i+1;j<nums.size();j++){
              int  mid= (nums[i]-1)*(nums[j]-1);
              if(mid>max)max=mid;
           }
        }
        return max;

        
    }
};