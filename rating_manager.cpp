#include "rating_manager.h"
#include <iostream>

void RatingManager::addRating(const Rating& r) {
    ratings.push_back(r);
}

void RatingManager::showByMovie(int movieId) const {
    for (const auto& r : ratings) {
        if (r.getMovieId() == movieId)
            std::cout << r.getScore() << std::endl;
    }
}