# Pearson Correlation in C++

This project implements Pearson Correlation from scratch in C++.

## Objective

Calculate the similarity between two users based on their rating vectors.

## Concepts Used

- Vectors
- Mean calculation
- Rating differences
- Numerator and denominator calculation
- Division-by-zero handling
- Similarity scoring

## Formula

Pearson Correlation measures how strongly two users' ratings move together.

```text
correlation = sum((x - mean_x)(y - mean_y)) /
              sqrt(sum((x - mean_x)^2) * sum((y - mean_y)^2))

Task

The program should:

Accept two vectors of user ratings.
Ensure both vectors have the same length.
Calculate the mean rating for each user.
Compute each rating's difference from its mean.
Calculate the Pearson numerator.
Calculate the Pearson denominator.
Return the correlation score.
Handle division by zero safely.
Example
User A ratings: 5, 4, 3, 2, 1
User B ratings: 5, 4, 3, 2, 1

Expected result:

1.0

This means the users have a strong positive similarity.

Files
main.cpp
Implements Pearson Correlation
Tests the function with sample ratings
Build
g++ main.cpp -o pearson_correlation
./pearson_correlation
Learning Outcome

This project demonstrates how recommendation systems measure user similarity using Pearson Correlation.