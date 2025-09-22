CXX = g++
CXXFLAGS = -O2 -Wall -Wextra -std=c++17

all: program

point2D.o: point2D.hpp point2D.cpp
	${CXX} ${CXXFLAGS} -c point2D.cpp

text_pixel.o: text_pixel.hpp text_pixel.cpp point2D.hpp
	${CXX} ${CXXFLAGS} -c text_pixel.cpp

main.o: main.cpp point2D.hpp text_pixel.hpp
	${CXX} ${CXXFLAGS} -c main.cpp

program: point2D.o text_pixel.o main.o
	${CXX} ${CXXFLAGS} point2D.o text_pixel.o main.o -o program

clean:
	rm -f *.o program
