
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long sum = 0;
        for(int x : nums) {
            sum += x;
        }
        if(sum == k){
            return {};
        }
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long pref = 0;   //store prefix sum
        for(int i = 0; i < n; i++){
            pref += nums[i];

            if(pref == k){
                if(nums[0] == nums[n - 1]){
                    return {};
                }
                if(nums[n - 1] > nums[i]){
                    swap(nums[i], nums[n - 1]);
                }
                else {
                    swap(nums[0], nums[n - 1]);
                }
                break;
            }
        }
        return nums;

    }
};
