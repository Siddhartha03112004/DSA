class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<bool> vis(n, false);
        vector<int> diff(n + 1, 0);

        // Step 1: Mark existing bulb coverage using difference array
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Build the illuminated positions using prefix sum
        int coverage = 0;

        for (int i = 0; i < n; i++) {

            coverage += diff[i];

            if (coverage > 0) {
                vis[i] = true;
            }
        }

        // Step 3: Greedily place additional bulbs
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (vis[i] == false) {

                int pos = (i + 1 < n) ? i + 1 : i;

                for (int j = pos - 1; j <= pos + 1; j++) {

                    if (j >= 0 && j < n) {
                        vis[j] = true;
                    }
                }

                ans++;
            }
        }

        return ans;
    }
};