class Solution {
public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {

        int n = arr.size();

        sort(arr.begin(), arr.end());
        sort(dep.begin(), dep.end());

        int i = 0, j = 0;

        int count = 0;
        int maxi = 0;

        while (i < n && j < n) {

            if (arr[i] <= dep[j]) {

                count++;
                maxi = max(maxi, count);

                i++;
            }
            else {

                count--;
                j++;
            }
        }

        return maxi;
    }
};