#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int main () {

	std::ifstream file("sensor_data.csv");

	if(!file.is_open()) {
		std::cerr << "Error: the sensor_data.csv file could not be found! Please make sure you have run the generator." << std::endl;
		return 1;
	}

std::string line;

std::getline(file,line);

std::cout << "---system analysis begins---" << std::endl;

while (std::getline(file,line)) {
	std:: stringstream ss(line);
	std::string time_str, temperature_str, voltage_str;

	std::getline(ss, time_str, ',');
	std::getline(ss, temperature_str, ',');
	std::getline(ss, voltage_str, ',');

	int temperature = std::stoi(temperature_str);
	float voltage = std::stof(voltage_str);

	std::cout <<"time: " << time_str << "s | temperature: " << temperature <<"c | voltage: " << voltage << "v";

	if(voltage<3.5) {
		std::cout << " [!!!low voltage warning!!!]";
	}
	if(temperature>28){
		std::cout << "[!!!low temperature warning!!!]";
	}

	std::cout << std::endl;
	}

file.close();
std::cout << "---analysis completed---"<<std:: endl;

return 0;
}
