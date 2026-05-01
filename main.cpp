#include <iostream>
#include "movie_manager.h"
#include "user_manager.h"
#include "rating_manager.h"

int main() {
    MovieManager mm;
    UserManager um;
    RatingManager rm;

    int choice;

    while (true) {
        std::cout << "\n1.Add Movie 2.Show 3.Sort\n";
        std::cout << "4.Add User 5.Show Users\n";
        std::cout << "6.Add Rating 7.Show Rating\n0.Exit\n";

        std::cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            int id, year;
            std::string title, genre;
            std::cin >> id >> title >> genre >> year;
            mm.addMovie(Movie(id, title, genre, year));
        }

        else if (choice == 2) mm.displayAll();

        else if (choice == 3) {
            mm.sortByRating();
            mm.displayAll();
        }

        else if (choice == 4) {
            int id; std::string name;
            std::cin >> id >> name;
            um.addUser(User(id, name));
        }

        else if (choice == 5) um.displayAll();

        else if (choice == 6) {
            int u, m; double s;
            std::cin >> u >> m >> s;
            rm.addRating(Rating(u, m, s));

            Movie* movie = mm.findById(m);
            if (movie) movie->addRating(s);
        }

        else if (choice == 7) {
            int id; std::cin >> id;
            rm.showByMovie(id);
        }
    }
}