CXX = g++
CXXFLAGS = -Wall -O2

all:generator analyzer

generator: generator.cpp
	$(CXX) $(CXXFLAGS) generator.cpp -o generator

analyzer: analyzer.cpp
	$(CXX) $(CXXFLAGS) analyzer.cpp -o analyzer

clean:
	rm -f generator analyzer sensor_data.csv
