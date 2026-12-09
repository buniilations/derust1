#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
#include <Windows.h>
#include "input.h"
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

// -----------------------------MAIN STARTS HERE-----------------------------
int main() {
	
	do{

		system("cls");
		switch (menuOption()){
			
			case 0: exit(0);
			case 1: introChap(); break;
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
	This project in particular only covers Chapters 1-9.
	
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

		switch(introMenu()){
			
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

void basicPrint(){
	
	cout << "\n\t" << string(50, 196) << "\n";

	string name = "Unknown";
	name = inputString("\n\tEnter your name: ", true);

	string address = "Unknown";
	address = inputString("\n\tEnter your address: ", true);

	string number = "xxx-xxx-xxxx";
	number = inputString("\n\tEnter your phone number (xxx-xxx-xxxx): ", false);

	cout << "\n\tName: " << name << "\n\tAddress: " << address << "\n\tNumber: " << number;
}

void asciiArt() {
	
	cout << "\n\t" << string(50, 196) << "\n";

	SetConsoleOutputCP(CP_UTF8);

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
	
	int intNum = 10;
	float floatNum = 10.6;
	double doubleNum = 21.37;
	bool booleanVar = false;
	char letter = 'X';
	string text = "Esse est percipi";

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

		switch (introMenu()) {

		case 'X': return; break;
		case 'A': tipTaxCalc(); break;
		/*case 'B': asciiArt(); break;
		case 'C': printSizeof(); break;
		case 'D': break;*/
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

void tipTaxCalc(){
	
	double mealPrice = 0.0, tax = 0.0, tip = 0.0, total = 0.0;

}