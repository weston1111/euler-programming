#include <iostream>

long long sol(){
    long long count = 0;
    long long num = 0;
    long long ans = 0;

    while(count < 403000)
    {
        num++;
        count++;
        if((num * num) % 2 == 1)
            ans += num * num; 
    }

    return ans;
}

int main()
{
    std::cout << sol();
    return 0;
}