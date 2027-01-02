class Solution {
public:
    int secondHighest(string s) {
        int m1=-1;
        int m2=-1;
        for(char c:s){
        if(c>='0' && c<='9'){
          int d = c - '0';
          if( d > m1){
            m2=m1;
            m1=d;
          } else if(d<m1 && d>m2){
            m2=d;
          }
        }}
        return m2;
    }
};