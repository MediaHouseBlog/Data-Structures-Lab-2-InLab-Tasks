#include <iostream>
using namespace std;

class SafeArray{
	private:
		int* arr;
		int size;
	public:
		SafeArray(int size){
			this->size = size;
			arr = new int[size];
		}
		void set(int pos, int val){
			if(pos >= 0 && pos < size){
				arr[pos] = val;
				return;
			}else{
				cout << "Boundary Error" << endl;
				return;
			}
		}
		int get(int pos){
			if(pos >= 0 && pos < size){
				return arr[pos];
			}else{
				cout << "Boundary Error" << endl;
				return -1;
			}
		}
		void display(){
			cout<< "Array: ";
			for(int i = 0 ; i < size ; i++){
				cout << arr[i] << " ";
			}
			cout << endl;
		}
		int getSize(){
			return size;
		}
		~SafeArray(){
			delete[] arr;
		}
};

int main(){
	SafeArray s1(5);
	s1.set(0, 5);
	s1.set(1, 7);
	s1.set(2, 10);
	s1.set(3, 15);
	s1.set(10, 100);
	s1.set(4, 120);
	s1.set(5, 500);
	int read = s1.get(10);
	read = s1.get(1);
	cout << "Read: " << read << endl;
	s1.set(-1, 50);
	read = s1.get(-1);
	s1.display();
	
	return 0;
}
