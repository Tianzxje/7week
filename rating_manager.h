#pragma once
#include "rating.h"
#include <vector>

class RatingManager {
private:
    std::vector<Rating> ratings;

public:
    void addRating(const Rating& r);
    void showByMovie(int movieId) const;
};