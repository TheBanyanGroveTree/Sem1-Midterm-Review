/* Description: Read in a phrase from user. Swap first two letters of each word.
   Output altered phrase.
   Author: Aahana Sapra
   Date: 10/22/25
*/

#include <iostream>
#include <cstring>

using namespace std;

int main() {
  // read in input from user
  const int INPUT_LENGTH = 81;
  char userInput[INPUT_LENGTH];
  cin.getline(userInput, INPUT_LENGTH);
  
  // swap first two letters of each word
  char temp = 'a';
  for (int i = 0; i < strlen(userInput) - 1; i++) {
    // swap first two char in array
    if (i == 0) {
      temp = userInput[i];
      userInput[i] = userInput[i+1];
      userInput[i+1] = temp;
    }
    // swap two char following a space
    else if (userInput[i] == ' ') {
      temp = userInput[i+1];
      userInput[i+1] = userInput[i+2];
      userInput[i+2] = temp;
    }
  }
  cout << userInput << endl;
  
  return 0;
}
