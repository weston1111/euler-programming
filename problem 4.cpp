#include <iostream>
#include <string>

int sol()
{   
    int max = 0;
    for(int i = 100; i < 999; i++)
    {
        for(int j = 100; j < 999; j++)
        {
            int res = i * j;
            std::string resString = std::to_string(res);
            std::string resReversed(resString.rbegin(), resString.rend());

            if(resString == resReversed && res > max)
                max = res;
        }
    }

    return max;
}

int main()
{
    std::cout << sol();
    return 0;
}