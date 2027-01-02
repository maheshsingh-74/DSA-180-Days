class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return 0;
        int jumps=0;
        int current=0;
        int farthest=0;
        for(int i=0;i<nums.size()-1;i++){
            farthest= max(farthest,nums[i]+i);
            if(current==i){
                current= farthest;
                jumps++;
            }
          }  return jumps;
        
    }
};