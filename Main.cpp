#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

void registerUser() {
	std::string username, password;
	std::cout << "=== User Registration ===\n";
	std::cout << "Enter username: ";
	std::cin >> username;
	std::cout << "Enter password: ";
	std::cin >> password;

	std::ofstream file("users/" + username + ".txt");
	if (file.is_open()) {
		file << username << std::endl << password;
		file.close();
		std::cout << "Registration successful!\n";
	}
	else {
		std::cout << "Error: Unable to create user file.\n";
	}
}

bool loginUser() {
	std::string username, password, storedUser, storedPass;
	std::cout << "=== User Login ===\n";
	std::cout << "Enter username: ";
	std::cin >> username;
	std::cout << "Enter password: ";
	std::cin >> password;

	std::ifstream file("users/" + username + ".txt");
	if (file.is_open()) {
		std::getline(file, storedUser);
		std::getline(file, storedPass);
		file.close();

		if (username == storedUser && password == storedPass) {
			std::cout << "Login successful! Welcome, " << username << ".\n";
			return true;
		}
		else {
			std::cout << "Invalid username or password.\n";
			return false;
		}
	}
	else {
		std::cout << "User not found.\n";
		return false;
	}
}

int main() {
	int choice;
	system("mkdir users"); // Ensures the directory exists
	do {
		std::cout << "\n=== Login and Registration System ===\n";
		std::cout << "1. Register\n2. Login\n0. Exit\nChoose option: ";
		std::cin >> choice;
		switch (choice) {
			case 1: 
				registerUser(); 
				break;
			case 2: 
				loginUser(); 
				break;
			case 0: 
				std::cout << "Goodbye!\n"; 
				break;
			default: 
				std::cout << "Invalid choice. Try again.\n";
		}
	} while (choice != 0);
	return 0;
}
