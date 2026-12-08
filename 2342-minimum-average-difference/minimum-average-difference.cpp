class Solution {
public:
    int minimumAverageDifference(vector<int>& a) {
        int n = a.size();
        vector<long long>pref(n);

        pref[0] = a[0];
        for(int i = 1; i < n;i ++){
            pref[i] = pref[i-1] + a[i];
        }

        int mn_diff = 1e9;
        int mn = n;
        for(int i = 0; i < n;i ++){
            int val = pref[i]/(i+1);
            int val2 = 0;
            if(n - i - 1 > 0)
            val2 = (pref[n-1] - pref[i])/(n - i - 1);

            int diff = abs(val - val2);
            if(diff < mn_diff){
                mn_diff = diff;
                mn = i;
            }
        }
        return mn;
    }
};