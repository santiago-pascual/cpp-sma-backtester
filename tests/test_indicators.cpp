#include "indicators.hpp"

#include <iostream>
#include <vector>
#include <cmath>
#include <stdexcept>

bool testMean(const std::vector<double> &prices, double expected)
{
    const double result = mean(prices);
    const double tolerance = 1e-9;

    const bool passed = std::abs(result - expected) < tolerance;

    if (!passed)
    {
        std::cerr << "Expected: " << expected
                  << ", received: " << result << '\n';
    }

    return passed;
}

bool testEmptyVector()
{
    try
    {
        mean({});
    }
    catch (const std::invalid_argument &e)
    {
        std::cout << "Caught expected exception: "
                  << e.what() << '\n';

        return true;
    }

    std::cerr << "Expected exception was not thrown\n";

    return false;
}

int main()
{
    const bool test1 = testMean({100, 105, 110}, 105.0);
    const bool test2 = testMean({42}, 42.0);
    const bool test3 = testMean({1, 2, 3, 4, 5}, 3.0);
    const bool test4 = testEmptyVector();
    const bool test5 = testMean({-10, 0, 10}, 0.0);
    const bool test6 = testMean({0.1, 0.2, 0.3}, 0.2);
    const bool test7 = testMean({5, 5, 5}, 5.0);
    const bool test8 = testMean({0, 0, 0}, 0.0);

    const bool allPassed = test1 && test2 && test3 &&
                           test4 && test5 && test6 &&
                           test7 && test8;

    if (allPassed)
    {
        std::cout << "All tests passed\n";
    }

    return allPassed ? 0 : 1;
}
