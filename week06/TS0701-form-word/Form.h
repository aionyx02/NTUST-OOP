#include<string>
#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>

using namespace std;
class Form
{
private:
	string inputWord; // input word
	string fileName; // file name
	vector<string> foundWrods;
	vector<string> fileWords;
	int count[26] = { 0 }; // count of each letter in input word

public:
	void SetInputWord(string inputWord) {
		this->inputWord = inputWord;
	}; // set input
	void ProcessInputWord() {
		for (string word : fileWords) {
			transform(word.begin(), word.end(), word.begin(), ::tolower);
		}
		transform(inputWord.begin(), inputWord.end(), inputWord.begin(), ::tolower);
	}; // process input
	void SetFileName(string fileName) {
		this->fileName = fileName;
	}; // set file name
	void Load_CompareWord() {
		fstream file(fileName);
		string word;

		while (file >> word) {
			fileWords.push_back(word);
		}

		ProcessInputWord();

		for (char c : inputWord) {
			count[tolower(c) - 'a']++;
		}

		for (string word : fileWords) {
			int wordCount[26] = { 0 };
			bool can = true;

			for (char c : word) {
				wordCount[tolower(c) - 'a']++;

				if (wordCount[tolower(c) - 'a'] > count[tolower(c) - 'a']) {
					can = false;
					break;
				}
			}
			if (can) {
				foundWrods.push_back(word);
			}
		}

	}; // read-in data and compare
	void PrintFoundWords() {
		for (string found : foundWrods) {
			cout << found << endl;
		}
	}; // print answers
};
