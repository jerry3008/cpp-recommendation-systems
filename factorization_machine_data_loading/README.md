# Factorization Machine Data Loading

This exercise focuses on preparing recommendation-system data for use with factorization machines in C++.

## Objective

Load structured recommendation data from JSON files and verify that the data is available for later preprocessing and model-building steps.

## Input Files

The project uses three JSON datasets:

- `tracks.json` — information about available tracks
- `users.json` — information about users
- `interactions.json` — user interactions with tracks

## Concepts Practiced

- File input with `std::ifstream`
- JSON parsing with `nlohmann::json`
- Reading structured data from external files
- Validating file access
- Working with multiple datasets
- Printing JSON data for verification

## Project Structure

```text
factorization_machine_data_loading/
├── main.cpp
├── README.md
└── data/
    ├── tracks.json
    ├── users.json
    └── interactions.json


    How It Works

The program opens each JSON file using std::ifstream and loads the contents into nlohmann::json objects.

std::ifstream tracks_f("data/tracks.json");
json tracks;
tracks_f >> tracks;

The same process is used for the users and interactions datasets.

After loading, the program prints the number of records and the parsed JSON content to verify that the files were read correctly.

Why This Matters

Factorization machines require structured feature and interaction data. Before training or transforming the data, the program must reliably load the track, user, and interaction datasets.

This exercise establishes that data-loading foundation.