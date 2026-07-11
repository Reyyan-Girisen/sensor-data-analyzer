#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <unistd.h>

int main() {
	std::srand(std::time(0));
	std::ofstream file("sensor_data.csv");
	file<<"time(s),temperature(c),voltage(v)\n";
	std::cout<<"data collection has begun... Data will be conected for 10 seconds."<<std::endl;

	int time=0;
	while (time<10) {

		int  temperature = 20+ (std::rand() %11);

		float voltage = 3.0 + static_cast<float>(std::rand()) / (static_cast<float>(RAND_MAX/(5.0-3.0)));

		file << time << "," << temperature << "," << voltage <<"\n";

		std::cout <<"produced -> time: "<< time << "s | Temperature: " << temperature << " C | Voltage: " << voltage << "V" << std::endl;

		sleep(1);
		time++;
	}

	file.close();
	std::cout << "the simulataion has been completed. The data has been saved to the 'sensor_data.csv' file."<< std::endl;

	return 0;
}
