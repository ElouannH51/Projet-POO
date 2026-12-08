CXX = g++
CXXFLAGS = -std=c++17 -g -Wall -Wextra -Werror
LDLIBS = -lsfml-graphics -lsfml-window -lsfml-system

COMMON_SRCS = $(wildcard src/*.cpp)
HEADERS = $(wildcard include/*.h)

all: main jeu_gui

# Version racine (main.cpp a la racine, utilise aussi SFML)
main: main.cpp $(COMMON_SRCS) $(HEADERS)
	$(CXX) $(CXXFLAGS) -Iinclude main.cpp $(COMMON_SRCS) -o main $(LDLIBS)

# Mode graphique
jeu_gui: interface_graphique/main.cpp $(COMMON_SRCS) $(HEADERS)
	$(CXX) $(CXXFLAGS) -Iinclude interface_graphique/main.cpp $(COMMON_SRCS) -o jeu_gui $(LDLIBS)
# Tests unitaires
test: main_test.cpp $(COMMON_SRCS) $(HEADERS)
	$(CXX) $(CXXFLAGS) -Iinclude main_test.cpp $(COMMON_SRCS) -o test $(LDLIBS)
clean:
	rm -f main main.exe jeu_gui jeu_gui.exe main-debug

.PHONY: all clean
