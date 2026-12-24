// Strings.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
//TASK 1
	int strlen(char* str) {
		int len = 0;
		while (str[len]) len++;
		return len;
	}

//TASK 2
	void strcopy(char* str, char* strCopy, int sizeStrCopy) {
		if (strlen(str) + 1>sizeStrCopy) {
			std::cout << "The string you want to copy into is smaller than the original string.";
		}
		else {
			int i = 0;
			while (str[i]) {
				strCopy[i] = str[i];
				i++;
			}
		}
		
	}

//TASK 3
	void strcat(char* str1, char* str2) {
		int i = 0;
		while (str1[i]) {
			std::cout << str1[i];
			i++;
		}
		i = 0;
		while (str2[i]) {
			std::cout << str2[i];
			i++;
		}
	}

//TASK 4
	int strcmp(char* first, char* second) {
		int i = 0;
		while (first[i] || second[i]) {
			if (first[i] < second[i]) return -1;
			else if (first[i] > second[i]) return 1;
			i++;
		}
		return 0;
	}
//TASK 5
	int atoi(char* str) {

		int num=0;
		int i = 0;
		bool isNegative = (str[0]=='-');

		if (isNegative) {
			i = 1;
		}
		do {
			num *= 10;
			num += str[i]-'0';
			i++;
		} while (str[i]);

		if (isNegative) return -num;
		return num;
	}

//TASK 6
	void switchBool(bool& a) {
		int mask = 1;
		a^= mask;
	}

	bool checkstr(const char* str) {

		bool nextExpextedIsCapital = 0;
		if (str[0] >= 'a' && str[0] <= 'z') nextExpextedIsCapital = 1;
		//a - 0; A - 1;
		bool isCapital = 0;
		int i = 1;

		while (str[i]) {
			if (str[i] >= 'a' && str[i] <= 'z') 
				isCapital = 0;
			else if (str[i] >= 'A' && str[i] <= 'Z') 
				isCapital = 1;
			else return 0;
			
			if (isCapital != nextExpextedIsCapital) return 0;
			i++;
			switchBool(nextExpextedIsCapital);
		}
		return 1;
	}

//TASK 7
	void removeSymbol(char* str, char symbol) {
		//hello l
		const int MAX_SIZE = 300;
		char copy[MAX_SIZE] = {};
		int indexCopy = 0;
		int indexStr = 0;
		while (str[indexStr]) {
			if (str[indexStr] != symbol) {
				copy[indexCopy] = str[indexStr];
				indexCopy++;
			}
			indexStr++;
		}

		if (indexCopy != 0) {
			int i = 0;
			while (i<=indexCopy) {
				str[i] = copy[i];
				i++;
			}
			str[i] = '\0';
		}

		
	}

	void swapSymbols(char* str, char symbol1, char symbol2) {
		int i = 0;
		while (str[i]) {
			if (str[i] == symbol1) str[i] = symbol2;
			i++;
		}
	}

	int countSymbol(char* str, char symbol) {
		int i = 0;
		int counter = 0;
		while (str[i]) {
			if (str[i] == symbol) counter++;
			i++;
		}

		return counter;
	}


//TASK 8
	bool isSubstring(const char* s1, const char* s2) {
		int indexS1 = 0;
		int indexS2 = 0;
		while (s1[indexS1]) {
			if (s1[indexS1] == s2[indexS2]) {
				int tempIndex = indexS1;
				while (s2[indexS2]) {
					if (s1[tempIndex] == s2[indexS2]) {
						indexS2++;
						tempIndex++;
					}
					else break;

				}
				if (s2[indexS2] == 0) return 1;
				indexS2 = 0;
			}
			indexS1++;
		}
		return 0;
	}

//TASK 9
	bool isSeparator(char a) {
		switch (a) {
			case ' ':
			case '\t':
			case '-':
			case '.':
			case ',':
			case '!':
			case '?':
			case '(':
			case ')':
			case ':':
			case ';':
			case '\0':
				return 1;
			default:
				return 0;
		}
	}

	int getWordCount(char* str) {
		int i = 0;
		int counter = 0;
		if (!isSeparator(str[0])) counter++, i++;

		while (str[i]) {
			if (isSeparator(str[i]) && !isSeparator(str[i+1]))
			{
				counter++;
				i += 2;
			}
			else
				i++;
		}


		return counter;
	}

//TASK 10
	bool isSpecialSymbol(char a) {
		switch (a) {
			case '@':
			case '!':
			case '?':
			case '#':
			case '%':
			case '&':
			case '$':
				return 1;
			default:
				return 0;
		}
	}

	void changeLetterCase(char& letter) {
		int mask = 1 << 5;
		letter^= mask;
	}

	bool isLetter(char a) {
		if ((a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z')) return 1;
		else return 0;
	}

	bool isNumber(char a) {
		if (a >='0' && a<='9') return 1;
		else return 0;
	}

	void transformNumSymbol(char& a) {
		int num = a - '0';
		num = (num + 5) % 10;
		a = num + '0';
	}

	void transform(char* str) {
		int i = 0;
		
		while (str[i]) {
			if (isLetter(str[i]))
				changeLetterCase(str[i]);
			else if (isSpecialSymbol(str[i])) {
				str[i] = '*';
			}
			else if (isNumber(str[i])) {
				transformNumSymbol(str[i]);
			}
			i++;
		}
	}

int main()
{	

	char first[] = "a))) abcdefg edrtfyj;;;;,hjk,  5 6";
	char second[] = "HelL0? m7 Fr1ENd!!!";
	transform(second);
	std::cout << second;
	
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
