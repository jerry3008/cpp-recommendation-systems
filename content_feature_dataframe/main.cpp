#include <iostream>
#include <vector>
#include <string>

#include <DataFrame/DataFrame.h>

using namespace hmdf;

int main() 
{
    std::vector<unsigned long>track_indices  = {1, 2, 3};
    StdDataFrame<unsigned long>tracks_df;
    
    tracks_df.load_index(std::move(track_indices));
    std::vector<std::string> track_ids = {"001", "002", "003"};
    std::vector<std::string> titles = {"Song A", "Song B", "Song C"};
    std::vector<int>likes = {150, 200, 100};
    std::vector<int>clicks = {300, 400,250};
    std::vector<int> full_listens = {120, 180, 95};
    std::vector<std::string> author_ids = {"A1", "A2", "A3"};
    
    tracks_df.load_column("track_id", std::move(track_ids));
    tracks_df.load_column("title", std::move(titles));
    tracks_df.load_column("likes", std::move(likes));
    tracks_df.load_column("clicks", std::move(clicks));
    tracks_df.load_column("full_listens", std::move(full_listens));
    tracks_df.load_column("author_id", std::move(author_ids));
    // TODO: Create tracks dataframe manually with columns:
    // "track_id", "title", "likes", "clicks", "full_listens", "author_id"
    std::vector<unsigned long>author_indices = {0, 1, 2};
    StdDataFrame<unsigned long>authors_df;
    
    authors_df.load_index(std::move(author_indices));
    std::vector<int>author_listeners = {300, 400,250};
    std::vector<std::string> genres  = {"Rock", "Pop", "Jazz"};
    std::vector<std::string> names  = {"Artist X", "Artist Y", "Artist Z"};
      std::vector<std::string> author_ids_df = {"A1", "A2", "A3"};
    // TODO: Create authors dataframe manually with columns:
    // "author_id", "name", "author_listeners", "genre"
    authors_df.load_column("author_id", std::move(author_ids_df));
    authors_df.load_column("name", std::move(names));
    authors_df.load_column("author_listeners", std::move(author_listeners));
    authors_df.load_column("genre", std::move(genres));
    // TODO: Select the relevant content features from both dataframes:
    // "track_id", "likes", "clicks", "full_listens", "author_listeners", "genre"
    const auto& track_ids_col = tracks_df.get_column<std::string>("track_id");
    const auto& titles_col = tracks_df.get_column<std::string>("title");
    const auto& likes_col = tracks_df.get_column<int>("likes");
    const auto& clicks_col = tracks_df.get_column<int>("clicks");
    const auto& full_listens_col = tracks_df.get_column<int>("full_listens");
    const auto& author_ids_col = tracks_df.get_column<std::string>("author_id");
    const auto& names_col = authors_df.get_column<std::string>("name");
    const auto& author_listeners_col = authors_df.get_column<int>("author_listeners");
    const auto& genres_col = authors_df.get_column<std::string>("genre");
    // TODO: Display the final content features in a tabular format
    std::cout << "Merged Data:" << std::endl;
    std::cout << "Track ID | Title  | Likes | Clicks | Full Listens | Author ID | Name      | Author Listeners | Genre" << std::endl;
     std::cout << "---------|--------|-------|--------|--------------|-----------|-----------|------------------|------" << std::endl;
    for(size_t i = 0; i < track_ids_col.size(); ++i)
    {
      std::cout << track_ids_col[i] << "      | "
                  << titles_col[i] << " | "
                  << likes_col[i] << "   | "
                  << clicks_col[i] << "   | "
                  << full_listens_col[i] << "          | "
                  << author_ids_col[i] << "      | "
                  << names_col[i] << " | "
                  << author_listeners_col[i] << "             | "
                  << genres_col[i] << std::endl;
    }
    
    
        // Display the content features by accessing columns directly
    std::cout << "\nFinal Content Features DataFrame:" << std::endl;
    std::cout << "Track ID | Likes | Clicks | Full Listens | Author Listeners | Genre" << std::endl;
    std::cout << "---------|-------|--------|--------------|------------------|------" << std::endl;
    
    for (size_t i = 0; i < track_ids_col.size(); ++i) {
        std::cout << track_ids_col[i] << "      | " 
                  << likes_col[i] << "   | " 
                  << clicks_col[i] << "   | " 
                  << full_listens_col[i] << "          | " 
                  << author_listeners_col[i] << "             | " 
                  << genres_col[i] << std::endl;
    }
    return 0;
}
