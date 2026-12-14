#include<iostream>
using namespace std;

void Clculate(int* array, int n,float& total,float& average) {

	for (int i = 0; i < n; i++) {
		total += array[i];
	}

	average = total / n;

}
int main() 
{
	int n;
	int* array;
	int point = 0;
	float total = 0;
	float average = 0;

	cout << "人数を入力してください＞";
	cin >> n;

	array = new int[n];

	for (int i = 0; i < n; i++) {
		cout << i + 1 << "人目の点数＞";
		cin >> point;
		array[i] = point;
	}

	cout << endl;

	for (int i = 0; i < n; i++) {
		cout << array[i] << " ";
	}

	cout << endl;

	Clculate(array, n, total, average);

	cout << "合計値は＞" << total << endl
		<< "平均値は＞" << average;

	delete[] array;

}