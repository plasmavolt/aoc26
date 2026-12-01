CXX      = g++
CXXFLAGS ?= -std=c++26 -O2 -Wall -Wextra

SRCS := $(wildcard */sol.cpp)
BINS := $(SRCS:.cpp=)

.PHONY: all clean run

all: $(BINS)

%/sol: %/sol.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

# usage: make run DAY=01
run: $(DAY)/sol
	cd $(DAY) && ./sol; status=$$?; rm -f sol; exit $$status

clean:
	rm -f $(BINS)
