class Solution {
public:
    int minJumps(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return 0;
        if(nums[0] == 0) return -1;

        int jumps = 0;
        int current = 0;
        int farthest = 0;

        for(int i = 0; i < n-1; i++) {

            if(i > farthest) return -1;

            farthest = max(farthest, nums[i] + i);

            if(current == i) {
                if(farthest == i) return -1;

                current = farthest;
                jumps++;
            }
        }

        return jumps;
    }
};