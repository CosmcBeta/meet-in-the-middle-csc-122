#include <iostream>

#include "src/middle.hpp"

int main()
{
    Middle middle {};
    int median = middle.getMedian("../data.csv");
    if (median == -1)
    {
        std::cout << "Failure to find median." << std::endl;
    }
    else
    {
        std::cout << median << std::endl;
    }

    return 0;
}
