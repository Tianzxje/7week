#include "movie.h"
#include <iostream>

Movie::Movie()
    : id(0), year(0), totalRating(0), ratingCount(0) {}

Movie::Movie(int id, const std::string& title,
             const std::string& genre, int year)
    : id(id), title(title), genre(genre),
      year(year), totalRating(0), ratingCount(0) {}

int Movie::getId() const { return id; }
std::string Movie::getTitle() const { return title; }

double Movie::getAverageRating() const {
    if (ratingCount == 0) return 0;
    return totalRating / ratingCount;
}

void Movie::addRating(double r) {
    if (r >= 0 && r <= 5) {
        totalRating += r;
        ratingCount++;
    }
}

void Movie::display() const {
    std::cout << id << ". " << title
              << " (" << year << ") "
              << "Rating: " << getAverageRating()
              << std::endl;
}

bool Movie::operator<(const Movie& other) const {
    return getAverageRating() > other.getAverageRating();
}