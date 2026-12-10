
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, int> mp;

        // Store each number and its index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform all operations
        for (auto &op : operations) {
            int oldValue = op[0];
            int newValue = op[1];

            int index = mp[oldValue];

            // Replace the number
            nums[index] = newValue;

            // Update the map
            mp.erase(oldValue);
            mp[newValue] = index;
        }

        return nums;
    }
};
