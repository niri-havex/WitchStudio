//
// Created by niri on 12/4/26.
//

#include <cstdlib>
#include <iostream>
#include <ostream>
#include "WickedEngine/WickedEngine.h"

static void on_program_close();

int main() {
	if (atexit(&on_program_close) != 0) {
		std::cerr << "Failed to register on_program_close function!" << std::endl;
		return EXIT_FAILURE;
	}
	std::cout << "Hello World!" << std::endl;

	wi::Application app;

	app.Initialize();

	while (true) {
		app.Run();
	}
	return EXIT_SUCCESS;
}

void on_program_close() {
	std::cout << "Program Closing . . ." << std::endl;
}