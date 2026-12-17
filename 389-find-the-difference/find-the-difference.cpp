class Solution {
public:
    char findTheDifference(string s, string t) {
        map<char,int>a;
        map<char,int>b;
        for(auto it:s){
            a[it]++;
        }
        for(auto it:t){
            b[it]++;
        }
        for(auto it:t){
            if(b[it]>a[it])return it;
        }
        return '\0';
        
    }
};