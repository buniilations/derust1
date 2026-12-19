#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
#include <Windows.h>
#include "input.h"
#include <cmath>
#include <fstream>
using namespace std;

// -----------------------------FUNCTION PROTOTYPES-----------------------------
int menuOption();

// intro chapters
void introChap();
char introMenu();

void basicPrint();
void asciiArt();
void printSizeof();

// chapter 3
void chapter3();
char chap3Menu();

void tipTaxCalc();
void tempConvert();
void avgTestScores();
void fullName();

// chapter 4
void chapter4();
char chap4Menu();

void letterGrade();
void leapYear();
void simpleCalc();
void shippingCost();

// chapter 5
void chapter5();
char chap5Menu();

void sumOfNums();
void multiTable();
void inputVal();
void fileAvg();
void fileListNames();

// -----------------------------MAIN STARTS HERE-----------------------------
int main() {
	
	do{

		system("cls");
		switch (menuOption()){
			
			case 0: exit(0);
			case 1: introChap(); break;
			case 2: chapter3(); break;
			case 3: chapter4(); break;
			case 4: chapter5(); break;
			default: cout << "\n\t\tERROR - Invalid option. Please re-enter."; break;
		}

		cout << "\n\n\t";
		system("pause");

	}while(true);

	return 0;
}

// ______main menu 
int menuOption(){

	system("cls");

	cout << "\n\t" << R"(NOTE: This Project does not cover every single topic that I've learned.
	This project in particular only covers Chapters 1-5 from Starting out with C++ from Control Structures to 
	Objects by Tony Gaddis.
	
	)";

	cout << "\n\tC++ DERUST CHALLENGES by x0o0X (12/9/2026)";
	cout << "\n\t" << string(100, 196);
	cout << "\n\t1. Intro to C++";
	cout << "\n\t2. Expressions and Interactivity";
	cout << "\n\t3. Making Decisions";
	cout << "\n\t4. Loops and Files";
	cout << "\n\t" << string(100, 196);
	cout << "\n\t0. Exit";
	cout << "\n\t" << string(100, 205);

	return inputInteger("\n\tOption: ", 0, 8);
}

// ______introduction projects
void introChap(){

	do{
	
		system("cls");
		switch(introMenu()){ // second menu for the introduction projects
			
			case 'X': return; break;
			case 'A': basicPrint(); break;
			case 'B': asciiArt(); break;
			case 'C': printSizeof(); break;
			default: cout << "\n\t\tERROR - Invalid option. Please re-enter."; break;
		}

		cout << "\n\n\t";
		system("pause");

	}while(true);
}

char introMenu(){
		
	system("cls");

	cout << "\n\tIntroduction to C++ (Chapters 1 - 2)";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tA. Name, Address, Phone number";
	cout << "\n\tB. ASCII Art ";
	cout << "\n\tC. Variables and Sizeof";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tX. Exit";
	cout << "\n\t" << string(50, 205);

	return inputChar("\n\tOption: ", static_cast<string>("ABCX"));
}

// chapter functions start here
void basicPrint(){
	
	cout << "\n\tOutput"; // yes the output displays are inconsistent as fuck and im not sorry. gfy.
	cout << "\n\t" << string(50, 196) << "\n";

	string name = "Unknown";
	name = inputString("\n\tEnter your name: ", true);

	string address = "Unknown";
	address = inputString("\n\tEnter your address: ", true);

	string number = "xxx-xxx-xxxx";
	number = inputString("\n\tEnter your phone number (xxx-xxx-xxxx): ", false); // i was gonna do input validation here but im too lazy. 



	if (name == "Ellen Joe" || name == "ellen joe"){ // yes this is hardcoded, fuck you
		
		SetConsoleOutputCP(CP_UTF8); // sets the unicode formatting to UTF8 so that the ascii art works
		cout << "\n\t" << R"(

	⣿⣿⣿⣿⣿⡿⣣⣾⣷⠌⡻⡏⣫⡆⢦⡀⠀⢠⢒⠂⠀⠀⠀⠀⠀⣶⣶⠆⠀⠠⠬⡒⡀⢰⣶⠀⠝⠰⡿⠆⠰⣼⣿⣿⡌⣩⡙⣿⣿⣿
	⣿⣿⣿⠿⠟⣴⣿⣿⡟⠀⡗⡌⠁⠠⠘⠛⣰⡄⠀⠀⠀⠀⠀⠀⠀⠈⠀⠀⠀⠀⠀⠈⠐⠄⠉⠀⠄⠓⣔⠇⣇⠹⡿⢏⣼⣿⣿⡌⣿⣿
	⣿⣿⠋⣰⣬⣍⠩⣽⠁⠀⠋⠑⡁⢰⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⠇⠀⡀⠁⠛⡠⢰⣿⣿⣿⣿⣿⢸⣿
	⣿⢏⣼⣿⣿⣿⣿⡎⡡⠿⢠⣓⠉⠂⠇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠘⠀⠀⠀⡃⠀⠀⡆⠿⢟⣛⣙⢏⣼⣿
	⣿⣌⢿⣿⣿⣿⠿⠒⡀⠀⠈⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠘⡰⣿⣿⣿⡇⣼⣿⣿
	⣿⣿⡎⢛⡛⣓⢫⡧⡔⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠄⠁⢣⢠⣙⣿⣷⣌⢻⣿
	⣿⣿⡇⣿⣿⣦⣶⠘⡇⠀⠀⠀⠀⠀⠀⢀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢈⠂⠵⡎⣿⡿⣰⣿
	⣿⣿⣷⣶⡆⠈⠁⢰⡇⠀⠀⠃⠀⠀⠀⠈⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⠃⠆⠾⠟⢰⣿⣿
	⣿⣿⣿⡿⡈⡄⠀⠘⠁⠀⠀⠀⠀⠀⠀⣇⢳⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠰⣿⣿⣿⣿
	⣿⣿⣿⡇⢡⠃⠀⠀⠀⠀⠀⠀⠀⠀⢠⢣⡌⢧⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠉⠂⠀⠀⠀⠀⢻⣿⣿⣿
	⣿⣿⣿⡇⣸⡇⠀⠀⠀⠀⠀⠀⠀⠀⠨⣛⣛⣊⠃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠰⠀⠀⠀⠀⡆⠈⣿⣿⣿
	⣿⣿⣿⡇⣿⢃⠀⠀⠀⠀⠀⠀⠀⠀⠸⣿⣿⣿⣧⡲⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢸⡇⠀⢹⣿⣿
	⣿⣿⣿⡇⠇⢀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢻⣟⠛⢛⣉⡐⠀⠃⠀⠀⠀⠀⠀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢸⢃⠘⢸⣿⣿
	⣿⣧⡭⢡⠐⠻⠀⠀⠀⣠⠀⠀⠈⠀⠈⠀⣀⠀⠁⠀⠈⠐⠂⣠⣒⣬⣾⣴⣤⣠⠀⠀⠀⠀⢠⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⡞⢀⣾⣿⣿
	⠿⣋⣴⣿⡿⠁⠀⠀⠀⠁⠄⠀⠀⠀⠙⠶⣿⡀⠀⠀⣀⣰⣶⣿⣿⣿⣿⣿⣿⣿⣿⣷⣶⣦⡂⠀⠀⠀⠀⠀⠀⠀⠀⠀⡈⢠⣿⣿⣿⣿
	⣧⠻⠟⠋⠀⠀⠀⠀⠀⠀⠠⠀⠀⠀⠀⠀⢤⣤⣴⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠍⠀⠀⠀⠀⠀⠀⠀⠀⠀⣰⣶⣿⣿⣿⣿⣿
	⣷⣶⣦⣶⣶⣶⡞⠀⠀⠀⠀⠈⠁⠀⠀⠠⠀⣀⣙⣿⣿⣿⣿⣿⣿⣾⣿⣿⣿⣿⣿⣿⡵⢀⠀⠀⠀⠀⠀⠀⠀⢀⣼⣿⣿⣿⣿⣿⣿⣿
	⣿⣿⣿⡿⠟⠋⠀⠀⠀⣠⠀⠀⠀⠀⠀⠀⠈⢿⣿⣿⣿⣿⣿⣿⣿⣟⣻⣿⣿⣿⣿⣭⣶⠖⠀⠀⠀⠀⠀⠀⢀⢸⣿⣿⣿⣿⣿⣿⣿⣿
	⣿⣿⣦⣤⣤⣤⣤⣤⣾⠏⢠⣾⠀⠀⠀⠀⠀⠀⠙⠿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠋⠀⠀⠀⠀⠀⠀⠀⠀⠘⣸⣿⣿⣿⣿⣿⣿⣿⣿
	⣿⣿⣿⡿⢟⣟⢿⣿⠇⣾⣧⢻⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠉⠛⠻⠿⣿⠿⢋⣡⠀⠀⠀⠀⢀⠀⠀⠀⡀⠀⠀⣌⣩⠿⠿⠿⣿⣿⣿⣿
	⣿⡿⣫⣾⣿⣿⣎⡴⣿⣿⣿⡎⠀⠀⠀⢠⠀⠀⠀⡦⡀⠀⠀⠀⠛⠀⠐⠚⠋⠉⠀⠀⠀⣴⠀⠀⠂⣾⣐⡀⠘⢈⣵⣾⣿⣷⣌⢿⣿⣿
	⢫⣾⣿⣿⣿⣿⣿⢠⢻⣿⣿⣇⣀⣠⢀⠆⢀⠤⣴⠠⡀⣧⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⡆⠢⠂⠀⡄⢹⢏⢅⣴⣿⣿⣿⣿⣿⣿⣦⠻⣿
	⣿⣿⣿⣿⣿⣿⣿⣧⢳⡹⣿⣿⠸⡫⢊⠂⠈⡿⠢⣱⢡⠩⣤⣀⢰⢀⢀⡀⣀⣀⠀⢠⣷⠀⠇⢰⣇⠊⢠⣿⣿⣿⣿⣿⡿⣱⣿⡿⣷⡙
	⠿⣿⣿⡹⣿⣿⣿⢟⡣⠱⢹⣿⡇⠔⢹⠸⣀⠁⠱⣋⢰⣷⠘⡟⢸⢸⠸⣿⡟⢡⡇⣿⡿⠀⠀⢱⠂⠠⢸⣿⣿⣿⣿⢏⣼⠟⣋⣴⣿⣷
	⠊⣿⣿⣷⡹⠟⣡⡞⢰⠲⢉⡄⣓⣔⠸⡅⢝⡔⢠⡘⠄⠋⣼⣷⠨⣸⢁⣿⣧⡻⠇⡿⠁⠐⠘⠈⠀⢒⠿⣿⣿⡟⡁⣫⣴⣾⣿⣿⣿⠏
	)";

		SetConsoleOutputCP(437); // sets the console output back to the default (437) so that string() (and other elements) doesnt break
	}

	cout << "\n\tName: " << name << "\n\tAddress: " << address << "\n\tNumber: " << number;
}

void asciiArt() {
	
	cout << "\n\tOutput";
	cout << "\n\t" << string(50, 196) << "\n";

	SetConsoleOutputCP(CP_UTF8);

	// uses R"()" to display a multiline string without one bajillion cout lines
	cout << "\n" << R"(	   ⣼⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠛⣿⠛⠉⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣈⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣿⡁⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⣴⣤⡀⠀⠀⠀⠀⣭⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⢸⡀⠈⠳⣄⠀⠀⠼⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⢠⠀⠀⠀⢳⠀⠀⠈⠢⡀⠶⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠉⢻⠉⢀⠀⠀⢣⠀⠀⠀⠈⢼⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠺⠃⠀⠀⠡⠀⠀⠀⣸⠐⡀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠱⡀⠀⣿⡀⢈⡄⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⣀⣹⣾⣿⣷⣏⣀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠉⠉⠉⠉⠙⠛⢻⣿⣶⣿⡟⠛⠋⠉⠉⠉⠉⠁⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠞⠹⣿⢏⠳⡄⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢿⠀⠢⠀⠀⠀⠰⡧⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠠⡀⢸⠀⠀⠡⡀⠀⠀⠀⠤⣾⠤
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⢬⠀⠀⠀⠱⡀⠀⠀⠀⠘⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠑⢄⠀⠀⢣⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠶⠀⠀⠓⢤⣀⡇⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠶⠀⠀⠀⠀⠈⠁⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣛⠂⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣿⡁⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢩⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠠⣤⣿⣤⣀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⡻⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀)";

	SetConsoleOutputCP(437);
}

void printSizeof(){
	
	// i would make this user input but im also too lazy for that
	int intNum = 10;
	float floatNum = 10.6;
	double doubleNum = 21.37;
	bool booleanVar = false;
	char letter = 'X';
	string text = "Esse est percipi"; // philosophy

	cout << "\n\tOutput";
	cout << "\n\t" << string(50, 196) << "\n";

	cout << "\n\tInteger Value: " << intNum << " || Integer Size: " << sizeof(intNum);
	cout << "\n\tFloat Value: " << floatNum << " || Float Size: " << sizeof(floatNum);
	cout << "\n\tDouble Value: " << doubleNum << " || Double Size: " << sizeof(doubleNum);
	cout << "\n\tBoolean Value: " << booleanVar << " (0 is false) || Integer Size: " << sizeof(booleanVar);
	cout << "\n\tCharacter Value: " << letter << " || Integer Size: " << sizeof(letter);
	cout << "\n\tString Value: " << text << " || String Size: " << sizeof(text);
}

// ______intro projects end here; expressions and interactivity begin below 
void chapter3() {

	do {

		system("cls");

		switch (chap3Menu()) {

		case 'X': return; break;
		case 'A': tipTaxCalc(); break;
		case 'B': tempConvert(); break;
		case 'C': avgTestScores(); break;
		case 'D': fullName();break;
		default: cout << "\n\t\tERROR - Invalid option. Please re-enter."; break;
		}

		cout << "\n\n\t";
		system("pause");

	} while (true);
}

char chap3Menu() {

	system("cls");

	cout << "\n\tChapter 3: Expressions and Interactivity";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tA. Tip and Tax Calculator";
	cout << "\n\tB. Temperature Converter";
	cout << "\n\tC. Average of Test Scores";
	cout << "\n\tD. Full Name Printing";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tX. Exit";
	cout << "\n\t" << string(50, 205);

	return inputChar("\n\tOption: ", static_cast<string>("ABCDX"));
}

// chapter functions start here
void tipTaxCalc(){
	
	double mealPrice = 0.0, tax = 0.0, tip = 0.0, total = 0.0; // declaration and initialization of price, tip, tax, and total variables

	mealPrice = inputDouble("\n\tEnter the meal price: ", true);

	do { // uses do while loop to make sure that the tax rate is less than 1 to fit the decimal format

		tax = inputDouble("\n\tEnter the tax rate (as a decimal): ", true); // inputDouble(string prompt,bool posNeg)

		if (tax > 1) {
			cout << "\n\tError. Tax rate must be a decimal (e.g., 0.08).\n\t";
			system("pause");
		}

	}while (tax > 1); 

	do { // same input validation as the tax but for the tip

		tip = inputDouble("\n\tEnter the tip rate (as a decimal): ", true);
		if (tip > 1) {
			cout << "\n\tError. Tip must be a decimal (e.g., 0.15).\n\t";
			system("pause");
		}

	}while (tip > 1);

	double taxAmnt = mealPrice * tax; // this is the total amount of tax that will be added to the final price 
	double tipAmnt = mealPrice * tip; // total amnt of tip that will be added to final price 

	double taxPercent = tax * 100; // this is only for the final display
	double tipPercent = tip * 100;

	total = (mealPrice + taxAmnt + tipAmnt); // calculates the total

	cout << "\n\tOutput";
	cout << "\n\t" << string(50, 196);

	cout << fixed << setprecision(2);
	cout << "\n\tInitial Meal Price: $" << mealPrice;

	cout << fixed << setprecision(1);
	cout << "\n\tTax Rate: " << taxPercent << "%";
	cout << "\n\tTip Rate: " << tipPercent << "%";
	
	cout << fixed << setprecision(2);
	cout << "\n\tTotal: $" << total;
}

// this function uses lambda functions 
void tempConvert(){
	
	bool again = false;
	system("cls");

	do{

		cout << "\n\tWhich would you like to convert from?"; // menu to choose between cToF or fToC
		cout << "\n\t" << string(50, 196);
		cout << "\n\t1. Fahrenheit to Celsius";
		cout << "\n\t2. Celsius to Fahrenheit";
		cout << "\n\t" << string(50, 196);
		int option = inputInteger("\n\tOption: ", 1, 2);

		switch (option) {

			case 1: { // conversion from fahrenheit to celsius 

				double initFahrenheit = inputDouble("\n\tEnter a Degree in Fahrenheit: ");
				// lambda function that does conversion math 
				auto fToC = [](double f) { return (f - 32.0) * (5.0 / 9.0); }; // note to self: do double division next time dumbass

				double cTemp = fToC(initFahrenheit);

				cout << "\n\tOutput";
				cout << "\n\t" << string(50, 196);
				cout << "\n\tConversion: " << initFahrenheit << char(248) << "F" << " -------> " << cTemp << char(248) << "C";

				break;
			}
			case 2: { // conversion from celsius to fahrenheit

				double initCelsius = inputDouble("\n\tEnter a Degree in Celsius: ");
				auto cToF = [](double c) { return (c * (9.0 / 5.0)) + 32.0; };

				double cTemp = cToF(initCelsius);

				cout << "\n\tOutput";
				cout << "\n\t" << string(50, 196);
				cout << "\n\tConversion: " << initCelsius << char(248) << "C" << " -------> " << cTemp << char(248) << "F";

				break;
			}

			default: cout << "\n\tPlease Enter a Valid Option."; break;
		}

		char yesNo = inputChar("\n\n\tWould You Like to Convert More Temperatures? (Y/N): ", static_cast<string>("YN")); // prompts user if they want to convert more temperatures

		if (yesNo == 'N') {
		
			again = false;
		}
		else {
		
			again = true;
		}

	} while(again);
}

void avgTestScores(){
	
	const int SIZE = 3;
	double sum = 0.0;
	double scores [SIZE]; // initializes a double array with a size of 3

		for (int i = 0; i < SIZE; i++){ // prompts the user to input 3 scores and then adds those scores into the array
		
			cout << "\n\tEnter a score for score " << i + 1 << ": ";
			cin >> scores[i];
		}

	auto calcAvg = [](double *scores, double sum) { // lambda function to calculate the average
		
		for (int i = 0; i < SIZE; i++){
		
			sum += scores[i];
		}

		return sum / SIZE;
	};
	
	double avg = calcAvg(scores, sum); // calls the lambda

	cout << fixed << setprecision(1);
	cout << "\n\tThe average of the three scores is: " << avg;
}

void fullName(){ // why is this even here 

	string name = inputString("\n\tEnter your name: ", true);

	SetConsoleOutputCP(CP_UTF8);
	cout << "\n\tYour name: " << name << "（˶′◡‵˶）";

	SetConsoleOutputCP(437);
}

// CHAPTER 4 STARTS HERE
void chapter4() {

	do {

		system("cls");

		switch (chap4Menu()) {

		case 'X': return; break;
		case 'A': letterGrade(); break;
		case 'B': leapYear(); break;
		case 'C': simpleCalc(); break;
		case 'D': shippingCost();break;
		default: cout << "\n\t\tERROR - Invalid option. Please re-enter."; break;
		}

		cout << "\n\n\t";
		system("pause");

	} while (true);
}

char chap4Menu() {

	system("cls");

	cout << "\n\tChapter 4: Making Decisions";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tA. Letter Grade from Numeric Score";
	cout << "\n\tB. Leap Year Checker";
	cout << "\n\tC. Simple Calculator";
	cout << "\n\tD. Shipping Costs";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tX. Exit";
	cout << "\n\t" << string(50, 205);

	return inputChar("\n\tOption: ", static_cast<string>("ABCDX"));
}

// chapter functions start here
void letterGrade(){
	
	bool maxScore = false;
	char gradeLetter = 'F';

	do{
		
		maxScore = false; // handles the input validation; if the score is higher than 100 or lower than 0, we loop
		double score = inputDouble("\n\tEnter your numeric score (1 - 100): ", true);

		if (score > 100) { // big ass if statement that assigns letter grade based off the score entered 

			cout << "\n\tError. Score needs to be below 100\n";
			maxScore = true;
		}
		else if (score <= 100 && score >= 90){
			
			gradeLetter = 'A';
		}
		else if (score <= 89 && score >= 80) {

			gradeLetter = 'B';
		}
		else if (score <= 79 && score >= 70) {

			gradeLetter = 'C';
		}
		else if (score <= 69 && score >= 60) {

			gradeLetter = 'D';
		}
		else if(score <= 59 && score >= 0){

			gradeLetter = 'F';
		}
		else{
		
			cout << "\n\tError. Score cannot be a negative.\n";
			maxScore = true;
		}

	}while(maxScore); 
	
	cout << "\n\tYour letter grade is: " << gradeLetter;
}

void leapYear(){
	
	int year = inputInteger("\n\tEnter a year: ", 0, 2026);

	if (year % 4 == 0){ // uses the mod operator % 
	
		cout << "\n\tLeap Year (366 days).";
	}
	else {
		
		cout << "\n\tNot a leap year (365 days).";
	}
}

void simpleCalc(){ // buncha lambda functions to handle math
	
	system("cls");

	double num1 = 0.0, num2 = 0.0;
	
	cout << "\n\tSimple Calculator";
	cout << "\n\t" << string(50, 196);
	cout << "\n\t1. Addition";
	cout << "\n\t2. Subtraction";
	cout << "\n\t3. Multiplication";
	cout << "\n\t4. Division";
	cout << "\n\t5. Square Root";
	cout << "\n\t" << string(50, 196);
	int option = inputInteger("\n\tOption: ", 0, 5);

	switch (option){

		case 1: {

			system("cls");
			cout << "\n\tAddition";
			cout << "\n\t" << string(50, 196);

			num1 = inputDouble("\n\tEnter number 1: ");
			num2 = inputDouble("\n\tEnter number 2: ");

			auto addition = [](double num1, double num2){ return num1 + num2; };

			double sum = addition(num1, num2);

			cout << "\n\tExpression: " << num1 << " + " << num2;
			cout << "\n\tAnswer: " << sum;
			break;
		}
		case 2: {

			system("cls");
			cout << "\n\tSubtraction";
			cout << "\n\t" << string(50, 196);

			num1 = inputDouble("\n\tEnter number 1: ");
			num2 = inputDouble("\n\tEnter number 2: ");

			auto subtraction = [](double num1, double num2) { return num1 - num2; };

			double sum = subtraction(num1, num2);

			cout << "\n\tExpression: " << num1 << " - " << num2;
			cout << "\n\tAnswer: " << sum;
			break;
		}
		case 3: {
			
			system("cls");
			cout << "\n\tMultiplication";
			cout << "\n\t" << string(50, 196);

			num1 = inputDouble("\n\tEnter number 1: ");
			num2 = inputDouble("\n\tEnter number 2: ");

			auto multiplication = [](double num1, double num2) { return num1 * num2; };

			double sum = multiplication(num1, num2);

			SetConsoleOutputCP(CP_UTF8);
			cout << "\n\tExpression: " << num1 << " \xC3\x97 " << num2;
			cout << "\n\tAnswer: " << sum;
			SetConsoleOutputCP(437);

			break;
		}
		case 4: {

			do{

				system("cls");
				cout << "\n\tDivision";
				cout << "\n\t" << string(50, 196);

				num1 = inputDouble("\n\tEnter the dividend: ");
				num2 = inputDouble("\n\tEnter the divisor: ");

				if (num2 == 0) {

					cout << "\n\tError. Divisor cannot be zero.\n";
				}

			}while(num2 == 0);
			
			auto division = [](double num1, double num2) { return num1 / num2; };

			double sum = division(num1, num2);

			cout << "\n\tExpression: " << num1 << " \xF6 " << num2;
			cout << "\n\tAnswer: " << sum;

			break;
		}
		case 5: {

			system("cls");
			cout << "\n\tSquare Root";
			cout << "\n\t" << string(50, 196);

			num1 = inputDouble("\n\tEnter the number you would like to square root: ");

			auto squared = [](double num1) { return sqrt(num1); };

			double sum = squared(num1);

			cout << "\n\tExpression: \xFB" << num1;
			cout << "\n\tAnswer: " << sum;

			break;
		}
		default: cout << "\n\tError. Please choose a valid option.";
	}
}

void shippingCost(){
	
	system("cls");

	bool weightInvalid = false; // for input validation
	double weight = 0.0;
	double cost = 0.0;

	cout << "\n\tShipping Costs";
	cout << "\n\t" << string(50, 196);
	
	do{
		
		weightInvalid = false; 
		weight = inputDouble("\n\tEnter the weight of the package: ");

		if (weight <= 0) {

			cout << "\n\tError. Invalid Weight\n";
			weightInvalid = true;
		}
		else if (weight > 0 && weight <= 2) {

			cost = 5.00;
		}
		else if (weight > 2 && weight <= 10) {

			cost = 12.50;
		}
		else if (weight > 10 && weight <= 50) {

			cost = 25.00;
		}
		else {

			cout << "\n\tError. Weight is too great and will not be shipped.\n";
			weightInvalid = true;
		}
	}while(weightInvalid);
		

	cout << "\n\tYour cost is: $" << cost;
}

// CHAPTER 5 STARTS HERE
void chapter5() {

	do {

		system("cls");

		switch (chap5Menu()) {

		case 'X': return; break;
		case 'A': sumOfNums(); break;
		case 'B': multiTable(); break;
		case 'C': inputVal(); break;
		case 'D': fileAvg(); break;
		case 'E': fileListNames(); break;
		default: cout << "\n\t\tERROR - Invalid option. Please re-enter."; break;
		}

		cout << "\n\n\t";
		system("pause");

	} while (true);
}

char chap5Menu() {

	system("cls");

	cout << "\n\tChapter 5: Loops and Files";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tA. Sum of Numbers";
	cout << "\n\tB. Multiplication Table (up to 5)";
	cout << "\n\tC. Input Validation";
	cout << "\n\tD. Text File Nums";
	cout << "\n\tE. Write Names to Text File";
	cout << "\n\t" << string(50, 196);
	cout << "\n\tX. Exit";
	cout << "\n\t" << string(50, 205);

	return inputChar("\n\tOption: ", static_cast<string>("ABCDEX"));
}

// chapter functions start here
void sumOfNums(){

	system("cls");

	const int SIZE = 5;
	double num [SIZE];
	double sum = 0.0; // creates a double array with a size of 5

	for (int i = 0; i < SIZE; i++){ // populates each index in the array with values
		
		cout << "\n\tEnter a number at index " << i << ": ";
		cin >> num[i];
	}

	cout << "\n\t" << string(50, 196);
	cout << "\n\tValues in the array: ";

	for (int i = 0; i < SIZE; i++){ // displays each value in the array
	
		cout << num[i] << " ";
	}

	cout << "\n\tSum of all values: ";
	
	for (int i = 0; i < SIZE; i++){ // gets the sum of all values using the += operator
		
		sum += num[i];
	}

	cout << sum;
}

void multiTable(){

	system("cls");

	const int rows = 5;
	const int cols = 5; 
	int table [rows][cols] = { // 2d array
	{1, 2, 3, 4, 5},
	{2, 4, 6, 8 ,10},
	{3, 6 ,9, 12, 15},
	{4, 8, 12, 16, 20},
	{5, 10, 15, 20, 25}
	};

	cout << "\n\tMultiplication Table (up to 5)";
	cout << "\n\t" << string(100, 196);

	cout << "\n\t";

	for (int i = 0; i < rows; i++){ // uses a nested for loop to display the rows and columns 

		for (int j = 0; j < cols; j++){
		
		cout << setw(4) << table[i][j];
		}

		cout << "\n\t";
	}

}

void inputVal(){ // do i even need to explain this one
	
	bool invalid = false;
	int num = 0;

	do{
		
		invalid = false;
		system("cls");

		cout << "\n\tInput Validation";
		cout << "\n\t" << string(50, 196);

		cout << "\n\tEnter a whole number 1-10: ";
		cin >> num; 

		if (num > 10){
			
			cout << "\n\tError. Number cannot be greater than 10.";
			invalid = true;

			cout << "\n\n\t";
			system("pause");
		}

	}while(invalid);

	cout << "\n\tWow! You know how to follow instructions, good job!";
}

void fileAvg(){
	
	system("cls");

	cout << "\n\tText File Number Operations";
	cout << "\n\t" << string(50, 196);

	string fileName = inputString("\n\tEnter a file name to read (e.g. example.txt): ", false); // allows the user to choose a file to read 

	fstream inFile(fileName); // creates the file with the file name the user entered

	if(!inFile){ // input validation
	
		cout << "\n\tError. Could not open file.";
		return;
	}

	int vals = 0;
	int sum = 0;
	int count = 0;
	double avg = 0.0;

	cout << "\n\tValues in file:";

	while(inFile >> vals){ // while loop that handles all operations except the average calculation
		
		cout << " " << vals;
		sum += vals;
		count++;
	}

	cout << "\n\tSum of all numbers: " << sum;
	avg = static_cast<double>(sum) / count; // converts the sum to a double to get a decimal answer
	cout << "\n\tAverage of the numbers: " << avg;

	inFile.close();

	// inFile.clear(); // clears eofbit and failbit
	// inFile.seekg(0, ios::beg); 
	
	// there are two method i could use here. i could put the contents of a second while loop in the first one, 
	// or i could move the seek to the beginning and read the file again.
}

void fileListNames(){

	system("cls");

	cout << "\n\tFile Writer and Reader"; // menu 
	cout << "\n\t" << string(50, 196);
	cout << "\n\t1. Create a new file and write to it";
	cout << "\n\t2. Read an existing file";
	cout << "\n\t" << string(50, 196);
	cout << "\n\t0. Return";
	cout << "\n\t" << string(50, 205);
	int option = inputInteger("\n\tOption: ", 0, 2);

	switch(option){
	
	case 0: return; 
	// writing portion
	case 1:{

			string newFileName = "Unknown";
			while (true) { // input validation with ifstream. if the file already exists, it reads the file to check if it's good and then returns true. 

				newFileName = inputString("\n\tEnter a file name for the new file (e.g. example.txt): ", false);

				ifstream testFile(newFileName);

				if (testFile.good()) { // returns true if the file name exists

					testFile.close();
					cout << "\n\tError: '" << newFileName << "' already exists. Please choose a different name.\n";
				}
				else {

					break;
				}
			}

			ofstream outFile(newFileName); // creates the output file

			if (!outFile) {

				cout << "\n\tError. Could not open file. Please enter a valid file name.";
				return;
			}

			string fileContents = inputString("\n\tEnter names into the file: ", true);

			outFile << fileContents; // writes whatever was written into the string fileContents to the outFile
			outFile.close();
		} break;
		// reading portion
		case 2: { 
			
			string fileName = "Unknown";

			fileName = inputString("\n\tEnter the name of the file you would like to read (e.g. example.txt): ", false);

			ifstream inFile(fileName);

			if (!inFile) { 

				cout << "\n\tError. Could not open file. Please enter a valid file name.";
				return;
			}

			string contents = "Unknown";

			cout << "\n\tFile contents: ";
			while (getline(inFile, contents)) {

				cout << contents;
			}

			inFile.close();
		}break;
		default: cout << "\n\tError. Please choose a valid option."; break;
	}
}

// NONE OF THIS WAS VIBECODED FUCK YOU LOL