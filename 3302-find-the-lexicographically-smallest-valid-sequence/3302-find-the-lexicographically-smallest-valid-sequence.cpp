class Solution {
public:
    vector<int> validSequence(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();
        vector<int> righthandmatch(n, 0);
        int righthandmatched = 0;
        int i = n - 1;
        int j = m - 1;

        while (i >= 0) {
            if (j >= 0 && word1[i] == word2[j]) {
                righthandmatched++;
                j--;
            }
            righthandmatch[i] = righthandmatched;
            i--;
        }

        vector<int> seq;
        bool canchangepower = true;
        i = 0;
        j = 0;

        while (i < n && j < m) {
            if (word1[i] == word2[j]) {
                seq.push_back(i);
                j++;
            } else if (canchangepower && (j == m - 1 || (i + 1 < n && righthandmatch[i + 1] >= m - j - 1))) {
                seq.push_back(i);
                j++;
                canchangepower = false;
            }
            i++;
        }

        return j == m ? seq : vector<int>();
    }
};