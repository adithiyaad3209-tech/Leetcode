class Solution {
public:
    int romanToInt(string s) {
        int sum=0;
        map<char,int>mpp={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
        for(int i=0;i<s.size();i++){
            if(i!=s.size()&&mpp[s[i]]<mpp[s[i+1]]){
                sum-=mpp[s[i]];
            }
            else{
                sum+=mpp[s[i]];
            }
        }
        return sum;
      
    }
};