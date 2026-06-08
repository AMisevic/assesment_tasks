CXX = g++
CXXFLAGS = -std=c++20 -Wall -Wextra -Werror -O2

TARGET = task1

SRCS = main.cpp FileWrapper.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp FileWrapper.hpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f $(OBJS) $(TARGET)