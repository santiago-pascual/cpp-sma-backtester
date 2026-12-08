#include <iostream>
#include <vector>
#include "indicators.hpp"

int main()
{
    const std::vector<double> prices = {100, 105, 110};
    std::cout << "Mean of prices: " << mean(prices) << std::endl;
}