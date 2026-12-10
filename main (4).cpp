#include <iostream>
#include <string>
#include <limits>

using namespace std;

// Структура Zodiak, що представляє запис про людину
struct Zodiak {
	string fullName;     // Прізвище і ім'я
	string zodiacSign;   // Знак Зодіаку
	int birthDate[3];    // Дата народження: [0] - день, [1] - місяць, [2] - рік
};

int main() {
	const int numPeople = 8;
	Zodiak people[numPeople];

	// Введення даних у масив за допомогою вказівників на структуру
	for (int i = 0; i < numPeople; i++) {
		Zodiak* personPtr = &people[i];

		cout << "Введіть дані для людини " << i + 1 << ":" << endl;
		cout << "Прізвище і ім'я: ";
		getline(cin >> ws, personPtr->fullName);

		cout << "Знак Зодіаку: ";
		getline(cin >> ws, personPtr->zodiacSign);

		cout << "Дата народження (день місяць рік через пробіл): ";
		cin >> personPtr->birthDate[0] >> personPtr->birthDate[1] >> personPtr->birthDate[2];
		cout << endl;
	}

	// Впорядкування записів у масиві за місяцем народження (birthDate[1])
	for (int i = 0; i < numPeople - 1; i++) {
		for (int j = i + 1; j < numPeople; j++) {
			Zodiak* ptrI = &people[i];
			Zodiak* ptrJ = &people[j];

			if (ptrI->birthDate[1] > ptrJ->birthDate[1]) {
				Zodiak temp = *ptrI;
				*ptrI = *ptrJ;
				*ptrJ = temp;
			}
		}
	}

	// Виведення впорядкованого списку
	cout << "Список людей після впорядкування за місяцем народження:" << endl;
	for (int i = 0; i < numPeople; i++) {
		Zodiak* personPtr = &people[i];
		cout << "ПІБ: " << personPtr->fullName
			<< ", Знак Зодіаку: " << personPtr->zodiacSign
			<< ", Дата народження: "
			<< personPtr->birthDate[0] << "."
			<< personPtr->birthDate[1] << "."
			<< personPtr->birthDate[2] << endl;
	}
	cout << endl;

	// Пошук і виведення інформації про людей, народжених у заданому місяці
	int targetMonth;
	cout << "Введіть номер місяця (1..12) для пошуку: ";
	cin >> targetMonth;

	cout << "Результати пошуку:" << endl;
	bool found = false;
	for (int i = 0; i < numPeople; i++) {
		Zodiak* personPtr = &people[i];
		if (personPtr->birthDate[1] == targetMonth) {
			cout << "ПІБ: " << personPtr->fullName
				<< ", Знак Зодіаку: " << personPtr->zodiacSign
				<< ", Дата народження: "
				<< personPtr->birthDate[0] << "."
				<< personPtr->birthDate[1] << "."
				<< personPtr->birthDate[2] << endl;
			found = true;
		}
	}

	if (!found) {
		cout << "Людей, народжених у вказаному місяці, немає." << endl;
	}

	return 0;
}дло