

#include <iostream>
#include <string>
using namespace std;

int main() { 
    // linear search 
    const int SIZE = 5;
    string names[SIZE];
    int ages[SIZE];

    // Input family members
    cout << "Enter " << SIZE << " family members (name and age):\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Name: ";
        cin >> names[i];
        cout << "Age: ";
        cin >> ages[i];
    }

    // Search
    string key;
    cout << "\nEnter name to search: ";
    cin >> key;

    bool found = false;
    for (int i = 0; i < SIZE; i++) {
        if (names[i] == key) {
            cout << key << " was found and is aged " << ages[i] << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Not found" << endl; 
    /*
   // question2
    // bubble sort


        string names[] = { "Zuck", "Shayd", "Emely", "Amjed", "Esther", "Manar", "Anne" };
        int n = 7;

        // Bubble Sort
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (names[j] > names[j + 1]) {
                    swap(names[j], names[j + 1]);
                }
            }
        }

        cout << "Names in ascending order:\n";
        for (int i = 0; i < n; i++) {
            cout << names[i] << " ";
        }
        cout << endl;
        */
       /*
        // question3
        // bubble sort (number ,ascend)

            int nums[] = { 109, 99, 23, 45, 23, 2, 5, 1 };
            int n = 8;

            // Bubble Sort
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (nums[j] > nums[j + 1]) {
                        swap(nums[j], nums[j + 1]);
                    }
                }
            }

            cout << "Numbers in ascending order:\n";
            for (int i = 0; i < n; i++) {
                cout << nums[i] << " ";
            }
            cout << endl;

            */
        
    





    return 0;
}

