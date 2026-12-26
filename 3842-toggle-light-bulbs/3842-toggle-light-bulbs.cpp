class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> arr(101,false);
        for(int &bulb:bulbs){
            arr[bulb]=!arr[bulb];

        }
        vector<int> res;
        for(int i=1;i<=100;i++){
            if(arr[i])
            res.push_back(i);
        }
        return res;
        
    }
};