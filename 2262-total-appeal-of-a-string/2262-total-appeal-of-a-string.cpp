class Solution {
public:
    long long appealSum(string s) {
        int n=s.length();
       vector<int> last(26,-1);
        long long res=0;
        for(int i=0;i<n;i++){
           int idx=s[i]-'a';
           int lastidx=last[idx];
           res+=1LL*(i-lastidx)*(n-i);
           last[idx]=i;
        }
        return res;
        
    }
};