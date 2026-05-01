#include "movie_manager.h"
#include <iostream>
#include <algorithm>

void MovieManager::addMovie(const Movie& m) {
    movies.push_back(m);
}

void MovieManager::displayAll() const {
    for (const auto& m : movies)
        m.display();
}

void MovieManager::search(const std::string& title) const {
    for (const auto& m : movies) {
        if (m.getTitle() == title)
            m.display();
    }
}

void MovieManager::sortByRating() {
    std::sort(movies.begin(), movies.end());
}

Movie* MovieManager::findById(int id) {
    for (auto& m : movies)
        if (m.getId() == id) return &m;
    return nullptr;
}