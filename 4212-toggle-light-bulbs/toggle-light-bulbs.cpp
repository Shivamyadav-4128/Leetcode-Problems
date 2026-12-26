class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> a(101, 0);
        vector<int> ans;

        for(int i = 0; i < bulbs.size(); i++){
            a[bulbs[i]] = 1 - a[bulbs[i]];
        }
        for(int i = 1; i <= 100; i++){
            if(a[i] == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};