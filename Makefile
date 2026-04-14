CXX = g++
CXXFLAGS = -Wall -O3

TARGET = matrix_multiply_benchmark
SOURCES = src/matrix_multiply.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)
