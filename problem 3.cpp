#include <iostream>
#include <string>
#include <cmath>

bool isPrime(long long num)
{
    if(num <= 1)
        return false;

    for(int i = 2; i < num; i++)
    {
        if(num % i == 0)
            return false;
    }

    return true;
}


long long sol()
{
    long long num = 600851475143;
    long long sqrtNum = std::sqrt(num);
    long long maxPrime = 0;

    for(long long i = 1; i <= sqrtNum; i++)
    {
        if(num % i == 0 && isPrime(i) && i > maxPrime)
            maxPrime = i;
    }

    return maxPrime;
}

int main()
{
    std::cout << sol();
    return 0;
}