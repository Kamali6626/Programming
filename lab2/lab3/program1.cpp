// #include <iostream>
// using namespace std;

// void printMessage();
// void printCharacters(char);

// int main(){
//      printCharacters('+');
//     //  printCharacters('char');
//     //  printCharacters(char');
//      printMessage();
//      printMessage();
//      printCharacters('=');
//      printCharacters('=');
//      return 0;
// }

// void printMessage() {
// 	cout << "Programming Fundamentals Lab. "<< endl;
// }

// void printCharacters(char ch) {
// 	cout << ch << ch << ch << ch << ch << ch << ch << ch << ch << ch << ch 
// << endl;
// }


#include <iostream>
using namespace std;

int highestNumber(int num1,int num2);

int main(){
     	int num1{}, num2{};

cout <<" Please enter two integers: ";
	cin >> num1 >> num2;

	cout << "The highest of " << num1 << " and " << num2 << " is " 
<< highestNumber(num1, num2) << endl;
return 0;
}

int highestNumber(int aNum, int bNum) {
	int highest{};

if (aNum > bNum) {
		highest = aNum;
	}
else {
		highest = bNum;
	}	
return highest;
}
