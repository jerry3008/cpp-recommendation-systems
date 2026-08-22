#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

int main() 
{
    std::ifstream tracks_f("../tracks.json");
    std::ifstream users_f("../users.json");
    std::ifstream interactions_f("../interactions.json");
    // TODO: Load tracks.json into a variable
    json tracks;
    json users;
    json interactions;

    if (!tracks_f.is_open()) {
        std::cerr << "Could not open tracks.json\n";
        return 1;
    }

    if (!users_f.is_open()) {
        std::cerr << "Could not open users.json\n";
        return 1;
    }

    if (!interactions_f.is_open()) {
        std::cerr << "Could not open interactions.json\n";
        return 1;
    }
    tracks_f >> tracks;
    users_f >> users;
    interactions_f >> interactions;



    std::cout << "Number of tracks: " << tracks.size() << std::endl;
    std::cout << tracks.dump(2) << std::endl;

    std::cout << "Number of users: " << users.size() << std::endl;
    std::cout << users.dump(2) << std::endl;

    std::cout << "Number of interactions: " << interactions.size() << std::endl;
    std::cout << interactions.dump(2) << std::endl;
}