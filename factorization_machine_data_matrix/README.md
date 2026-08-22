# Factorization Machine Data Matrix

This exercise constructs a structured data matrix for a recommendation system using C++ and the DataFrame library.

## Objective

The goal is to combine multiple types of recommendation data into a single matrix that can later be used by a factorization machine.

The matrix includes:

- User dummy variables
- Track dummy variables
- Extracted track and user features
- Interaction ratings

## Input Data

The project uses three JSON files:

- `tracks.json`
- `users.json`
- `interactions.json`

## Concepts Practiced

- Reading structured JSON data
- Working with C++ DataFrames
- Creating dummy variables
- Feature engineering
- Combining multiple data sources
- Constructing a machine learning design matrix
- Preparing recommendation data for factorization machines

## Project Structure

```text
factorization_machine_data_matrix/
├── main.cpp
├── README.md
└── data/
    ├── tracks.json
    ├── users.json
    └── interactions.json

Why This Matters

Factorization machines operate on structured feature representations.

Before training or making predictions, user identifiers, track identifiers, engineered features, and ratings must be transformed into a consistent numerical matrix.

This exercise builds that matrix manually in C++ to reinforce the underlying data preparation process.