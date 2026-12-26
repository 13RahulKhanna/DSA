class Solution {
public:
    vector<int> hours = {8, 4, 2, 1};
    vector<int> minutes = {32, 16, 8, 4, 2, 1};

    vector<string> ans;

    void dfs(int idx, int h, int m, int count) {
        if (count < 0)
            return;

        if (idx == 10) {
            if (count == 0 && h < 12 && m < 60) {
                string s = to_string(h) + ":";

                if (m < 10)
                    s += "0";

                s += to_string(m);

                ans.push_back(s);
            }
            return;
        }

        if (idx < 4) {
            dfs(idx + 1, h, m, count);

            dfs(idx + 1, h + hours[idx], m, count - 1);
        }
        else {
            dfs(idx + 1, h, m, count);

            dfs(idx + 1, h, m + minutes[idx - 4], count - 1);
        }
    }

    vector<string> readBinaryWatch(int turnedOn) {
        dfs(0, 0, 0, turnedOn);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna