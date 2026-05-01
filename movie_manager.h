#pragma once
#include "movie.h"
#include <vector>

class MovieManager {
private:
    std::vector<Movie> movies;

public:
    void addMovie(const Movie& m);
    void displayAll() const;
    void search(const std::string& title) const;
    void sortByRating();
    Movie* findById(int id);
};