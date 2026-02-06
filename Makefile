CXX = g++
CXXFLAGS = -Wall -std=c++11

SOURCES = main.cpp Book.cpp User.cpp Library.cpp
OBJECTS = $(SOURCES:.cpp=.o)
TARGET = library_system.exe

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del $(OBJECTS) $(TARGET)
