class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
       int prevlength=0;
       int res=1;
       int i=0;
       while(i<n){
        int j=i;
        while(j+1<n && nums[j]<=nums[j+1])
            j++;
            int len=j-i+1;
           // case 1 - increase by 1
            res=max(res,min(len+1,n));
        
       // case 2->explore merging (replace nums[i-1]->x)
       if(i>=2){
       bool changeleft=(nums[i-2]<=nums[i]) ;
      // (replace nums[i]->x)
       bool currchange=(i+1<n) && (nums[i-1]<=nums[i+1]);
       if(changeleft || currchange){
        res=max(res,prevlength+len);
       }
    }
        prevlength=len;
       i=j+1;
       }
       return res;
      

    }
};