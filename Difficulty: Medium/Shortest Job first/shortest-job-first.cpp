class Solution {
  public:
    int solve(vector<int>& bt) {
       sort(begin(bt),end(bt));
        // code here
        int n= bt.size();
        int a=0,b=0;
        for(auto num:bt){
            a+=b;
            b+=num;
        }
        return a/n;
    }
};