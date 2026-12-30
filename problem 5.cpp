#include <iostream>
#include <string>

int sol()
{
    int smallest = 20;
    while(1)
    {
        for(int i = 1; i <= 20; i++)
        {
            if(smallest % i == 0)
            {
                if(i == 20)
                    return smallest;
            }
            else
                break;
        }
        smallest++;
    }
}

int main()
{
    std::cout << sol();
    return 0;
}