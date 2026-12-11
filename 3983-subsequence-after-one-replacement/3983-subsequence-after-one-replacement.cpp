class Solution {

public:

    bool canMakeSubsequence(string s, string t) {

        int n = s.size(), m = t.size();

        vector<int> left(n + 1, -2);

        vector<int> right(n + 1, -1);

        left[0] = -1;

        int j = 0;

        // Prefix matching

        for (int i = 0; i < n; i++) {

            if (left[i] == -2) break;

            while (j < m && t[j] != s[i]) {

                j++;

            }

            if (j < m) {

                left[i + 1] = j;

                j++;

            }

        }

        // Already a subsequence

        if (left[n] != -2) return true;

        right[n] = m;

        j = m - 1;

        // Suffix matching

        for (int i = n - 1; i >= 0; i--) {

            while (j >= 0 && t[j] != s[i]) {

                j--;

            }

            if (j >= 0) {

                right[i] = j;

                j--;

            }

        }

        // Try replacing each character

        for (int i = 0; i < n; i++) {

            if (left[i] != -2 && right[i + 1] != -1 &&

                left[i] + 1 < right[i + 1]) {

                return true;

            }

        }

        return false;

    }

};