#include "../practice_tests.hpp"
using namespace std;

class Solution {
public:
  long long cntUgly(long long mid, int a, int b, int c) {

        long long ab = lcm((long long)a, (long long)b);
        long long bc = lcm((long long)b, (long long)c);
        long long ac = lcm((long long)a, (long long)c);

        long long abc = lcm(ab, (long long)c);

        long long cnt = mid / a + mid / b + mid / c;

        cnt -= mid / ab;
        cnt -= mid / bc;
        cnt -= mid / ac;

        cnt += mid / abc;

        return cnt;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        // int cnt=0;
        // for(int i=1;i<=100000000;i++){
        //     if(i%a==0 || i%b==0 || i%c==0){
        //         cnt++;
        //     }
        //     if(cnt==n){
        //         return i;
        //     }
        // }
        // return 0;
          long long left = 1;
        long long right = 2LL * 1000000000;
        long long result = 0;
        while(left<=right){
             long long mid=left+(right -left)/2;
           if (cntUgly(mid, a, b, c) >= n) {
                result=mid;
                right=mid-1;
            }else{
                left=mid+1;
            }

        }
        return result;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Solution solution;
        int n = 3;
        int a = 2;
        int b = 3;
        int c = 5;
        const int expected = 4;
        return solution.nthUglyNumber(n, a, b, c) == expected;
    });

    tests.check([] {
        Solution solution;
        int n = 4;
        int a = 2;
        int b = 3;
        int c = 4;
        const int expected = 6;
        return solution.nthUglyNumber(n, a, b, c) == expected;
    });

    return tests.finish();
}
