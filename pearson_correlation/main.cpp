#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <cmath>

// TODO: Define a function pearsonCorrelation to calculate correlation between two users
// TODO: Ensure both vectors have the same length
// TODO: Calculate mean ratings for each user
// TODO: Compute differences from each rating to its mean
// TODO: Calculate the numerator and denominator for the Pearson formula
// TODO: Return the correlation coefficient, handling division by zero

auto pearsonCorrelation(const std::vector<double>& x, const std::vector<double>& y)
{
    int m;
    if(x.size() == y.size() )
    {
        m = x.size();
    }else 
    {
    
        return 0.0;
    }
    
    double diffx = 0.0 , diffy = 0.0 , denomX = 0.0, denomY = 0.0, numerator =0.0;
    
    auto meanx = std::accumulate(x.begin(), x.end(), 0.0)/m;
    auto meany = std::accumulate(y.begin(), y.end(), 0.0)/m;
    
    for(int i  = 0; i< m; i++)
    {
        diffx = x[i] - meanx;
        diffy = y[i] - meany;
        numerator += diffx * diffy;
        denomX += diffx *diffx;
        denomY += diffy * diffy; 
    }
    
    auto denominator = std::sqrt(denomX * denomY);
    return (denominator == 0.0)? 0.0 : numerator / denominator;
}

int main() {
    // Example user ratings
    std::vector<double> user1_ratings = {5, 3, 4, 2, 1, 5, 3, 4, 2, 1, 5, 3, 4, 2, 1};
    std::vector<double> user2_ratings = {5, 3, 3, 2, 1, 3, 3, 4, 2, 1, 5, 2, 2, 2, 1};

    // TODO: Call your pearsonCorrelation function and print the result
    [&](double result) { std::cout << "Pearson Correlation: " << result << std::endl; }(pearsonCorrelation(user1_ratings, user2_ratings));

    return 0;
}