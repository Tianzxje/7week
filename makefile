CXX = g++
CXXFLAGS = -std=c++17 -Wall

OBJS = main.o movie.o user.o rating.o movie_manager.o user_manager.o rating_manager.o

all:
	$(CXX) $(CXXFLAGS) $(OBJS) -o movie_recommender