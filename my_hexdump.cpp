#include <iostream>
#include <fstream>
#include <bitset>
#include <sstream>
#include <iomanip>

int main() {
	std::string filename = "test";
	std::ifstream file(filename, std::ios::binary);
		if (!file)
			return 1;
		char c;

		while (file.get(c)) {
			std::cout << c;
		
	std::cout << std::hex << std::setw(6) << std::setfill(' ')
		  << (int)(char)c << "\n";
		};
}
