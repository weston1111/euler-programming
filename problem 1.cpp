#include <iostream>


int sol()
{
    int ans = 0;

    for(int i = 0; i < 1000; i++)
    {
        if(i % 5 == 0 || i % 3 == 0)
            ans += i;
    }
    
    return ans;
}

int main()
{
    std::cout << sol();
    return 0;
}