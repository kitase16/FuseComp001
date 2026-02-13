#include <iostream>
#include <string>
#include <cstdint>

//in completed struct PressData.

struct PressData {
	std::intmax_t Number = 0;
	//std::intmax_t RootCount = 0;
	std::intmax_t PowerCode = 0;
	std::intmax_t ErrorValue = 0;
};


int main() {
	PressData data;
	std::uintmax_t Value = 0xefffcffddfdfdfff;
	data.PowerCode = 4;
	data.Number = std::pow(Value,1.0/((1ull<<data.PowerCode)-1));
	std::uintmax_t temp = data.Number;
	//int X = 1.0 / (1ull << data.PowerCode) * 10;
	temp = std::pow(temp,  1ul<<data.PowerCode);

	data.ErrorValue = Value-(temp);
	std::cout << "PressData Information:"<<Value << std::endl;
	std::cout << "Number: " << data.Number << std::endl;
	std::cout << "PowerCode: " << data.PowerCode << std::endl;
	std::cout << "ErrorValue: " << data.ErrorValue << std::endl;
	return 0;
}

