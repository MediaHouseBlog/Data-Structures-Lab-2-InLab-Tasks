#include <iostream>
using namespace std;

int resizeArray(int* &arr , int oSize, int nSize){
	if(oSize == nSize){
		return oSize;
	}
	int* temp = new int[nSize];
	if(nSize < oSize){
		for(int i = 0 ; i < nSize ; i++){
			temp[i] = arr[i];
		}
		delete[] arr;
		arr = temp;
		return nSize;
	}else{
		for(int i = 0 ; i < oSize ; i++){
			temp[i] = arr[i];
		}
		int rem = nSize - oSize;
		cout << "Enter the remaining elements" << endl;
		for(int i = 0 ; i < rem ; i++){
			cin>> temp[oSize+i];
		}
		delete[] arr;
		arr = temp;
		return nSize;
	}
}
void display(int* arr, int size){
	cout << endl << "Array Contains: ";
	for(int i = 0 ; i < size ; i++){
		cout << arr[i] << " ";
	}
	cout << endl << endl;
}

int main(){
	int size;
	cout << "Enter the size of array: ";
	cin >> size;
	
	int* arr = new int[size];
	cout << "Enter Numbers: " << endl;
	for(int i = 0 ; i < size ; i++){
		cin >> arr[i];
	}
	int choice = 0;
	while(choice != 4){
		cout << "Choose A Number from 1-4" << endl;
		cout << "1: Grow Array" << endl;
		cout << "2: Shrink Array" << endl;
		cout << "3: Display Array" << endl;
		cout << "4: Exit" << endl;
		cin >> choice;
		if(choice == 1){
			int nSize;
			cout << "Enter the new larger size: ";
			cin >> nSize;
			while(nSize <= size){
				cout << "enter a larger number: ";
				cin >> nSize;
			}
			size = resizeArray(arr, size, nSize);
		}else if(choice == 2){
			int nSize;
			cout << "Enter a new smaller size: ";
			cin >> nSize;
			while(nSize >= size || nSize <= 0){
				cout << "Enter a smaller size: ";
				cin >> nSize;
			}
			size = resizeArray(arr, size, nSize);
		}else if(choice == 3){
			display(arr, size);
		}else if(choice == 4){
			break;
		}
	}
	delete[] arr;
}
