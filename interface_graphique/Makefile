
CXX = g++
CXXFLAGS = -std=c++17 -g -Wall -Wextra -Werror
LDLIBS = -lsfml-graphics -lsfml-window -lsfml-audio -lsfml-network -lsfml-system

COMMON_SRCS = $(shell find src -type f -name '*.cpp')
HEADERS = $(shell find include -type f -name '*.h')

all: main jeu_gui

# Mode console
main: main.cpp $(COMMON_SRCS) $(HEADERS)
	$(CXX) $(CXXFLAGS) -Iinclude main.cpp $(COMMON_SRCS) -o main $(LDLIBS)

# Mode graphique
jeu_gui: interface_graphique/main.cpp $(COMMON_SRCS) $(HEADERS)
	$(CXX) $(CXXFLAGS) -Iinclude interface_graphique/main.cpp $(COMMON_SRCS) -o jeu_gui $(LDLIBS)

clean:
	rm -f main main.exe jeu_gui jeu_gui.exe main-debug

.PHONY: all clean
