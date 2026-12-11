int main() {
    int number;
    char choice;
    int help_count = 0;

    do {
    
        while (true) {
            cout << "Enter number: ";
            if (cin >> number) {
                if (number >= 1 && number <= 100) {
                    break;
                } else {
                    cout << "Invalid Range! Please enter a number between 1 and 100.\n";
                }
            } else {
            
                cout << "Invalid Input! Please enter a valid number.\n";
                cin.clear();
                cin.ignore(1000, '\n');
            }
        }

        cout << "You have entered \"" << convertToWords(number) << "\"\n";
        help_count++; 

        while (true) {
            cout<<"Do you want to ask more (y/n) : ";
            cin>>choice;

            if (choice == 'y' || choice == 'n') {
                break; 
            } else {
                cout << "Invalid Choice! Only small alphabets 'y' or 'n' are allowed.\n";
            }
        }

    } while (choice == 'y');

   
    cout<< "You have helped your friend for " << help_count << " numbers"<< endl;

    return 0;
}



