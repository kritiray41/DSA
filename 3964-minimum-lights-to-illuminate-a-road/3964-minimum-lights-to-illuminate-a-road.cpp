
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark existing illuminated ranges
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int count = 0;
        int ans = 0;

        vector<int> visible(n, 0);

        // Find positions illuminated by existing bulbs
        for (int i = 0; i < n; i++) {
            count += diff[i];
            visible[i] = (count > 0);
        }

        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
            }
            else {
                ans++;

                // Install bulb as far right as possible
                int pos = min(i + 1, n - 1);

                // This bulb covers pos-1 to pos+1
                i = pos + 2;
            }
        }

        return ans;
    }
};
