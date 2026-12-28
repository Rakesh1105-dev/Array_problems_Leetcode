
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        vector<bool> covered(n, false);

        // Step 1: Difference Array
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Calculate existing coverage
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];
            covered[i] = (sum > 0);
        }

        // Step 3: Greedy
        int ans = 0;
        int i = 0;

        while (i < n) {
            if (covered[i]) {
                i++;
            }
            else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};
