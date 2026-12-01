class Solution {
public:
typedef long long ll;
    ll ab , bc , ac , abc;
   
    int f(ll n , ll a , ll b , ll c){
        ll cnt = n / a + n / b + n / c;
        cnt -= n/ab;
        cnt -= n/bc;
        cnt -= n/ac;
        cnt += n/abc;

        return cnt;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a , 1LL * b); 
        bc = lcm(1LL * c , 1LL * b); 
        ac = lcm(1LL * a , 1LL * c); 
        abc = lcm(1LL * ab , 1LL * c);

        ll l = 1;
        ll r = 2 * 1e9;
        ll result = 2e9;

        while(l <= r){
            int mid = l + (r - l)/2;
            if(f(mid , a , b , c) >= n){
                result = mid;
                r = mid-1;
            }else{
                l = mid + 1;
            }
        }
        return result;
    }
};