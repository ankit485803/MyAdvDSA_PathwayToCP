

/*

1st Dec 2026 (Tuesday)

probNo 1201  https://leetcode.com/problems/ugly-number-iii/?envType=daily-question&envId=2026-12-01


*/

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        //ankit approach: directly ek vector divisibleVec ban lite hai jo divisible by a, b or c
        //then return nth from that vec
    }
};



class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {  //tc=O(n)=sc  to TLE MLE dega

        vector<int> divisibleVec;

        for (long long i = 1; ; i++) {

            if (i % a == 0 || i % b == 0 || i % c == 0) {
                divisibleVec.push_back(i);
            }

            if (divisibleVec.size() == n) {
                return divisibleVec[n - 1];
            }
        }

        return -1;
    }
};



//Approach (Maths + Bianry Search)
//T.C = O(log(min(a,b,c)))  +  O(log(r - l)) , l = 1, r = 2e9
//         (lcm setup)        (binary search)
//S.C : O(1)
class Solution {
public:
    typedef long long ll;

    ll ab, bc, ac, abc;

    ll countUglyNumbers(ll n, ll a, ll b, ll c) {
        ll count = n/a + n/b + n/c;

        count -= n/ab;
        count -= n/bc;
        count -= n/ac;

        count += n/abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);

        ll l = 1;
        ll r = 2e9;

        ll result = 2e9;

        while(l <= r) {
            ll mid = l + (r-l)/2;

            if(countUglyNumbers(mid, a, b, c) >= n) {
                result = mid;
                r = mid-1;
            } else {
                l = mid+1;
            }
        }

        return result;

    }
};