class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>freq(26,0);
       //count frequencies of each character 
       for(char &ch:s){
        freq[ch-'a']++;
       }
       //sort them in asc order
       sort(begin(freq),end(freq));
       //now leave the last k unique chracters and remove all remaining 
       return accumulate(begin(freq),end(freq)-k,0);
    }
};