#include<iostream>
using namespace std;
const int SIZE_NAME = 50;
struct Auto
{
	int lenght;
	int clearance; //висота посадки
	int displacement;// об'єм двигуна
	int power;
	int diameter_wheel;// діаметр коліс
	char color[30];
	char transmission[30];// тип коробки передач
};
void fill_auto(Auto& car, int index) {
	cout << "\n=== Enter data of auto " << index + 1 << " ===\n";
	cout << "Enter lenght of your auto: ";
	cin >> car.lenght;
	cout << "Enter clearance: ";
	cin >> car.clearance;
	cout << "Enter displacement: ";
	cin >> car.displacement;
	cout << "Enter power: ";
	cin >> car.power;
	cout << "Enter wheel diameter: ";
	cin >> car.diameter_wheel;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cout << "Enter color of your auto: ";
	cin.getline(car.color, SIZE_NAME - 1);
	cout << "Enter transmission: ";
	cin.getline(car.transmission, SIZE_NAME - 1);
}
void show_auto(Auto& car, int index) {
	cout << "\n--- Data of auto " << index + 1 << " ---\n";
	cout << "Lenght: " << car.lenght << " mm" << endl;
	cout << "Clearance: " << car.clearance << " mm" << endl;
	cout << "Displacement: " << car.displacement << " cc" << endl;
	cout << "Power: " << car.power << " hp" << endl;
	cout << "Wheel diameter: " << car.diameter_wheel << " in" << endl;
	cout << "Color: " << car.color << endl;
	cout << "Transmission: " << car.transmission << endl;
}
void search_by_color(Auto autos[], int n) {
	char search_color[30];
	cout << "\nEnter color to search: ";
	cin.getline(search_color, 30);
	bool found = false;
	for (int i = 0; i < n; i++) {
		if (strcmp(autos[i].color, search_color) == 0) {
			show_auto(autos[i], i);
			found = true;
		}
	}
	if (!found) {
		cout << "\nNo autos found with color: " << search_color << endl;
	}
}
int main() {
	const int N = 3;
	Auto autos[N];
	for (int i = 0; i < N; i++) {
		fill_auto(autos[i], i);
	}
	cout << "\n=========== AUTOS DATA ===========" << endl;
	for (int i = 0; i < N; i++) {
		show_auto(autos[i], i);
	}
	cout << "==================================" << endl;
	search_by_color(autos, N);
	return 0;
}
