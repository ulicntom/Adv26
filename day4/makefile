CXX = g++
CXXFLAGS = -std=c++23 -Wall -Wextra -g

SRCS = $(wildcard *.cpp)
BINS = $(SRCS:.cpp=.out)

all: $(BINS)

%.out: %.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

clean:
	rm -f $(BINS)

.PHONY: all clean
