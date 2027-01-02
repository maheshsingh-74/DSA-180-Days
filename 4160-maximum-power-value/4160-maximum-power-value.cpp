class Solution {
public:
    int maximumPowerValue(int n) {

        double maxi = 0;
        long long MOD = 1e9 + 7;

        int finalX = 0;
        int finalY = 0;

        for(int i = 0; i <= n; i++){

            int x = i;
            int y = n-i;

            double val = y * log(x);

            if(val > maxi){

                maxi = val;
                finalX = x;
                finalY = y;
                
            }
            
        }

        long long ans = 1;

        for(int i = 0; i < finalY; i++) ans = ans * finalX % MOD;

        return ans;
        
    }
};