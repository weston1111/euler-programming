#include <iostream>
#include <string>

long long sol()
{
    long long ans = 0;
    long long prevFib = 0;
    long long fib = 1;
    long long next = prevFib + fib;
    while(fib < 4000000)
    { 
        if(fib % 2 == 0)
            ans += fib;

        prevFib = fib;
        fib = next;
        next = prevFib + fib;
    }

    return ans;
}


int main()
{
    std::cout << sol();
    return 0;
}