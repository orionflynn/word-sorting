#include <iostream>
#include <cstring>
#include "functions.h"


const int MAX_WORD_LENGTH = 100;


int main() {
	int func_id;
	do {
		std::cout << "\n------------ Main Menu ---------------\n";
		std::cout << "Enter your choice\n";
		std::cout << "1: Concatination\n";
		std::cout << "2: Sort names\n";
		std::cout << "3: Length\n";
		std::cout << "4: Check for a substring\n\n";
		std::cout << "0: Exit\n\n";
		std::cin >> func_id;
		
		if (func_id == 1){
			char words[2][MAX_WORD_LENGTH];
			std::cout << "Enter the first word: ";
			std::cin >> words[0];
			std::cout << "Enter the second word: ";
			std::cin >> words[1];
			concat(words);
		}
		else if (func_id == 2){
			int count = 0;
			char words[100][MAX_WORD_LENGTH];
			std::cout << "How many words you want to sort? (Max=100)" << std::endl;
			do {
				std::cin >> count;
				if (count < 1 || std::cin.fail())
					std::cout << "Invalid input!\n";
				else{
					for (int i=0; i < count; i++){
						std::cin >> words[i];
					}
					sort(words, count);
					break;
				}
			} while (count < 1 || std::cin.fail());

		}

		else if (func_id == 3){
			std::cout << "Enter your word\n";
			char word[MAX_WORD_LENGTH];
			std::cin >> word;
			my_len(word);
		}
		else if (func_id == 4){
			std::cout << "Enter a string followed by another string.\n";
			char str[MAX_WORD_LENGTH], substr[MAX_WORD_LENGTH];
			std::cin >> str >> substr;
			is_substr(str, substr);
		}
		else if (func_id == 0) break;

		else{
			std::cin.ignore(256);
			std::cout << "Try again!" << std::endl;
			func_id = 1;
		}
    } while (func_id != 0 && !std::cin.fail());
    return 0;
}

