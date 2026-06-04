CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET = memory_sentinel

$(TARGET): main.cpp memory_checker.cpp
	$(CXX) $(CXXFLAGS) main.cpp memory_checker.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)