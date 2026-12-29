class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> area(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) 
                continue;
            int l = max(0, i - lights[i]);
            int r = min(n, i + lights[i] + 1);
            area[l]++;
            area[r]--;
        }    
        for (int i = 1; i < n; i++) {
            area[i] += area[i - 1];
        }
        int res = 0;
        int curr = 0;
        for (int i = 0; i < n; i++) {
            if (area[i] != 0) {
                res += (curr + 2) / 3;
                curr = 0;
            }
            else {
                curr++;
            }
        }
        res += (curr + 2) / 3;
        return res;
    }
};