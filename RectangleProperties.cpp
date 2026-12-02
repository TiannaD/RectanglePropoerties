#include <iostream>
#include <limits>

using namespace std;

//This program asks for length and width and outputs the perimeter and area for the given dimensions

void getLengthWidth(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

int main() {

	int menuInput;
	bool keepLooping;


	do {

		keepLooping = false;

		cout << "(1) - Calculate perimeter and area of a rectangle" << endl << "(2) - Quit" << endl;
		cin >> menuInput;

		switch (menuInput) {
			case 1:

				double length;
				double width;

				getLengthWidth(length, width);
				calcPerimeter(length, width);
				calcArea(length, width);
				displayProperties((calcPerimeter)(length, width), (calcArea)(length, width));
				keepLooping = true;
				break;

			case 2:

				cout << "Press any key to quit program" << endl;
				keepLooping = false;
				break;

			case 0:
				cout << "ENTERED INVALID CHARACTER" << endl;
				cin.clear();
				//Clears input buffer of invalid muliticharacter entries
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				keepLooping = true;
				break;

			default:

				if (menuInput < 1 || menuInput > 2) {
					cout << "Invalid menu option. Try again." << endl;
					keepLooping = true;
				}
				break;
			}

		} while (keepLooping);


	return 0;
}

void getLengthWidth(double& length, double& width) {

	cout << "Enter the length and width of the rectangle: " << endl;
	cin >> length >> width;
	while (length <= 0 || width <= 0) {
		cout << "Invalid dimensions. Enter length and width greater than 0." << endl;
		cin >> length >> width;
	}
}

double calcPerimeter(double length, double width) {

	double perimeter = 2 * (length + width);
	return perimeter;
}

double calcArea(double length, double width) {

	double area = length * width;
	return area;
}

void displayProperties(double perimeter, double area) {

	cout << "Perimeter: " << perimeter << endl << "Area: " << area << endl << endl;
	
}