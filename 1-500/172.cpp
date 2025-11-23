class Solution
{
public:
    //    long long factorial(int n){
    //     long long fact=1;
    //     for(int i=n;i>=1;i++){
    //         fact*=i;
    //     }
    //     return fact;
    //    }
    int trailingZeroes(int n)
    {
        // long long fact=factorial(n);
        int count = 0;
        while (n > 0)
        {
            n /= 5;
            count += n;
        }
        return count;
    }
};