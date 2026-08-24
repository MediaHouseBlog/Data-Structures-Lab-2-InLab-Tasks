#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter the number of rows: ";
    cin >> rows;

    while (rows <= 0) {
        cout << "Number of rows must be greater than 0: ";
        cin >> rows;
    }

    int* cols = new int[rows];
    int** jArr = new int*[rows];

    for (int i = 0; i < rows; i++) {
        cout << "Enter the number of columns in row " << i + 1 << ": ";
        cin >> cols[i];
        while (cols[i] <= 0) {
            cout << "Enter a valid positive number of columns in row " << i + 1 << ": ";
            cin >> cols[i];
        }
        *(jArr + i) = new int[cols[i]];
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols[i]; j++) {
            cout << "Enter number for row " << i + 1 << " & column no " << j + 1 << ": ";
            cin >> *(*(jArr + i) + j);
        }
    }

    cout << "\nDisplaying Jagged Array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols[i]; j++) {
            cout << *(*(jArr + i) + j) << " ";
        }
        cout << endl;
    }

    cout << "Sum & Average" << endl;
    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < cols[i]; j++) {
            sum += *(*(jArr + i) + j);
        }
        double avg = (double)sum / cols[i];
        cout << "Sum of row " << i + 1 << ": " << sum << endl;
        cout << "Average of row " << i + 1 << ": " << avg << endl;
    }

    int max = cols[0], maxRInd = 0;
    int min = cols[0], minRInd = 0;
    for (int i = 1; i < rows; i++) {
        if (cols[i] > max) {
            max = cols[i];
            maxRInd = i;
        }
        if (cols[i] < min) {
            min = cols[i];
            minRInd = i;
        }
    }

    cout << "\nThe row having most elements is row number: " << maxRInd + 1 << " (" << max << " elements)" << endl;
    cout << "The row having fewest elements is row number: " << minRInd + 1 << " (" << min << " elements)" << endl;

    for (int i = 0; i < rows; i++) {
        delete[] *(jArr + i);
    }
    delete[] jArr;
    delete[] cols;

    return 0;
}
