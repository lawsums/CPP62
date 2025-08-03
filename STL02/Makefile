Srcs := $(wildcard *.cc)
Outs := $(patsubst %.cc, %, $(Srcs))

CXX := g++
CXXFLAGS = -Wall -g -std=c++20

ALL: $(Outs)

%: %.cc
	$(CXX) $< -o $@ $(CXXFLAGS)

.PHONY: clean rebuild ALL

clean:
	$(RM) $(Outs)

rebuild: clean ALL
