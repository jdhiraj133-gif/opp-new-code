#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string text;

    // Create and write file
    ofstream fout("document.txt", ios::out);

    cout << "Enter text: ";
    getline(cin, text);

    fout << text;
    fout.close();

    cout << "\nFile Created Successfully!\n";

    // Update file using append mode
    ofstream fout2("document.txt", ios::app);

    fout2 << "\nNew content added.";
    fout2.close();

    cout << "File Updated Successfully!\n";

    // Read file
    ifstream fin("document.txt", ios::in);

    cout << "\n--- File Content ---\n";

    while (getline(fin, text))
    {
        cout << text << endl;
    }

    fin.close();

    return 0;
}
