
class Solution {
public:

    int merge(vector<int>& a, int l, int mid, int r) {

        int cnt = 0;

        // Step 1: Count reverse pairs
        int j = mid + 1;

        for (int i = l; i <= mid; i++) {

            while (j <= r && (long long)a[i] > 2LL * a[j]) {
                j++;
            }

            cnt += (j - (mid + 1));
        }

        // Step 2: Normal merging
        vector<int> temp;

        int i = l;
        j = mid + 1;

        while (i <= mid && j <= r) {

            if (a[i] <= a[j]) {
                temp.push_back(a[i++]);
            }
            else {
                temp.push_back(a[j++]);
            }
        }

        while (i <= mid) {
            temp.push_back(a[i++]);
        }

        while (j <= r) {
            temp.push_back(a[j++]);
        }

        for (int k = 0; k < temp.size(); k++) {
            a[l + k] = temp[k];
        }

        return cnt;
    }

    int mergesort(vector<int>& a, int l, int r) {

        if (l >= r) return 0;

        int mid = l + (r - l) / 2;

        int cnt = 0;

        cnt += mergesort(a, l, mid);
        cnt += mergesort(a, mid + 1, r);

        cnt += merge(a, l, mid, r);

        return cnt;
    }

    int reversePairs(vector<int>& a) {

        return mergesort(a, 0, a.size() - 1);
    }
};
