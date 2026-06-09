#include <iostream>
using namespace std;

void bubleShort(long long arr[], int n){
	for (int i = 0; i < n - 1; i++){
		for (int j = 0; j < n - i - 1; j++){
			if (arr[j] > arr[j + 1]){
				long long temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

int binarySearch(long long arr[], int n, long long target) {
	int low = 0;
	int high = n - 1;
	
	while (low <= high){
		int mid = low + (high - low) / 2;
		
		if (arr[mid] == target){
			return mid;
		}	
		else if (arr[mid] < target){
			low = mid + 1;
		}
		else {
			high = mid - 1;
		}
	}
	return -1;
}
int main(){
	long long noHP[] = {
	6287729227639LL,
	6282146282076LL,
	6285790422877LL,
	6282131572093LL
	};
	int n = sizeof(noHP) / sizeof(noHP[0]);
	
	cout << "=== DATA SEBELUM DIURUTKAN ===" <<endl;
	for (int i = 0; i < n; i++){
		cout << "+" << noHP[i] << endl;
	}
	bubleShort(noHP, n);
	
	cout << "\n=== DATA SESUDAH DIURUTKAN ===" <<endl;
	for (int i = 0; i < n; i++) {
		cout << "+" << noHP[i] << endl;
	}
	long long cariNo;
	cout << "\nMasukkan nomor HP yang ingin dicari : ";
	cin >> cariNo;
	
	int hasil = binarySearch(noHP, n, cariNo);
	cout << "\n=== HASIL PENCARIAN ===" << endl;
	if (hasil != -1){
		cout << "Nomor HP +" << cariNo << "ditemukan pada indeks ke-" << hasil << endl;
	}else {
		cout << "Nomor HP +" << cariNo << "tidak ditemukan dalam data" << endl;
	}
}
