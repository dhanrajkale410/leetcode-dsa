class Solution {
private:
    const long long MOD = 1e9 + 7;
    long long power(long long base, long long exp) {
        if(exp == 0) {
            return 1;
        }
        long long half = power(base,exp / 2);
        long long result = (half * half) % MOD;
        if(exp % 2 == 1) {
            result = (result * (base % MOD)) % MOD;
        }  
        return result;
    }
public:
    int countGoodNumbers(long long n) {
        long long evenPosition = (n+1) / 2;
        long long oddPosition = (n) / 2;
        long long evenWays = power(5,evenPosition);
        long long oddWays = power(4,oddPosition);
        return (evenWays * oddWays) % MOD;
    }
};