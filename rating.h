#pragma once

class Rating {
private:
    int userId;
    int movieId;
    double score;

public:
    Rating(int u, int m, double s);

    int getUserId() const;
    int getMovieId() const;
    double getScore() const;
};