#include <cstring>
#include <iostream>

const int MAX_WORD_LENGTH = 100;

void concat(char words[][MAX_WORD_LENGTH]){
	char res[2*MAX_WORD_LENGTH];
	
	char* pRes = res;
	char* pWord0 = *(words + 0);
	char* pWord1 = *(words + 1);

	while (*pWord0 != '\0') {
        *pRes = *pWord0;
        pRes++;
        pWord0++;
    }

    while (*pWord1 != '\0') {
        *pRes = *pWord1;
        pRes++;
        pWord1++;
    }

    *pRes = '\0';

	std::cout << "The result is: " << res << std::endl;
}

int my_strcmp(const char* s1, const char* s2) {

	while ((*s1 != '\0') && (*s2 != '\0')) {
		if (*s1 != *s2) {
			if (*s1 > *s2) {
                return 1;
            } else {
                return -1;
            }
        }
        s1++;
        s2++;
    }

    if (*s1 == '\0' && *s2 == '\0') {
        return 0;
    } else if (*s1 > *s2) {
        return 1;
    } else {
        return -1;
    }
}

void my_strcpy(char* dest, const char* src) {
    
	while (*src != '\0') {
		*dest = *src;
		src++;
		dest++;
	}
}


void sort(char words[][MAX_WORD_LENGTH], int count){
	int min_idx = -1;
	bool first_min = false;
	char min_str[MAX_WORD_LENGTH];
	bool processed[MAX_WORD_LENGTH] = {false};
	char sorted[MAX_WORD_LENGTH][MAX_WORD_LENGTH]; 
	for (int i = 0; i < count; i++){
		for (int j = 0; j < count; j++){
			if (processed[j] == false){
				if (first_min == false){
					first_min = true;
					my_strcpy(min_str, words[j]);
					min_idx = j;
				}
				else{
					int cmp = my_strcmp(words[j], min_str);
					if (cmp < 0){
						my_strcpy(min_str, words[j]);
						min_idx = j;
					}
				}
			}
		}
		processed[min_idx] = true;
		my_strcpy(sorted[i], words[min_idx]);
		first_min = false;
		min_idx = -1;
	}	

	std::cout << "Sorted words are:\n";
	for (int i=0; i < count; i++){
		std::cout << sorted[i] << std::endl;
	}
}


void my_len(const char* word){
	int len = 0;
	
	while (*word != '\0') {
		len += 1;
		word++;
	}
	
	std::cout << "The length is: " << len << std::endl;

}

void is_substr(const char* word1, const char* word2){
	bool res = false;

	const char* p1 = word1;

    while (*p1 != '\0') {
        const char* start1 = p1;
        const char* start2 = word2;

        while (*start1 != '\0' && *start2 != '\0' && *start1 == *start2) {
            start1++;
            start2++;
        }

        if (*start2 == '\0') {
            res = true;
        }

        p1++;  
    }
	
	if (res)
			std::cout << word2 << " is a substring of " << word1 << std::endl;
	else
			std::cout << word2 << " is NOT a substring of " << word1 << std::endl;
}
