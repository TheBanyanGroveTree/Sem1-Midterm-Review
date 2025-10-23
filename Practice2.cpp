/* Description:
   Read in input.
   Output number of ocurrences of each letter in the sentence.
   Author: Aahana Sapra
   Date: 10/22/25
*/

#include <iostream>
#include <cstring>

using namespace std;

int main() {
  // initialize alphabet
  const int ALPHABET_SIZE = 26;
  char alphabet[ALPHABET_SIZE+1];
  for (int i = 0; i < ALPHABET_SIZE; i++) {
    alphabet[i] = (char)('a' + i);
  }
  alphabet[ALPHABET_SIZE] = '\0'; // manually add in null terminator

  // read in input
  const int INPUT_LENGTH = 81;
  char userInput[INPUT_LENGTH];
  cin.getline(userInput, INPUT_LENGTH);

  // count number of each letter in string
  int counter[ALPHABET_SIZE+1] = {0};
  for (int i = 0; i < strlen(userInput); i++) {
    for (int a = 0; a < (ALPHABET_SIZE+1); a++) {
      if (userInput[i] == alphabet[a]) {
	counter[a]++;
      }
    }
  }


  // output results
  for (int i = 0; i < ALPHABET_SIZE; i++) {
    cout << counter[i] << ' ';
  }
  cout << endl;
  
  return 0;
}
