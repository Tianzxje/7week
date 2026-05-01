#include "rating.h"

Rating::Rating(int u, int m, double s)
    : userId(u), movieId(m) {
    score = (s >= 0 && s <= 5) ? s : 0;
}

int Rating::getUserId() const { return userId; }
int Rating::getMovieId() const { return movieId; }
double Rating::getScore() const { return score; }