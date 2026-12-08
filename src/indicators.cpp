#include "indicators.hpp"
#include <stdexcept>
#include <cstddef>

double mean(const std::vector<double> &values)
{
    if (values.empty())
    {
        throw std::invalid_argument("Input vector is empty");
    }

    size_t n = values.size();
    double sum = 0.0;

    for (size_t i = 0; i < n; i++)
    {
    sum += values[i];
    }

    return sum / static_cast<double>(n);
}
