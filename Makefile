CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iinclude

PROGRAM = lab1.exe
TEST_PROGRAM = lab1_tests.exe

.PHONY: all run test clean

all: $(PROGRAM)

$(PROGRAM): src/main.cpp src/search.cpp include/search.h
	$(CXX) $(CXXFLAGS) src/main.cpp src/search.cpp -o $(PROGRAM)

$(TEST_PROGRAM): tests/test_search.cpp src/search.cpp include/search.h
	$(CXX) $(CXXFLAGS) tests/test_search.cpp src/search.cpp -o $(TEST_PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

test: $(TEST_PROGRAM)
	./$(TEST_PROGRAM)

clean:
	rm -f $(PROGRAM) $(TEST_PROGRAM)
