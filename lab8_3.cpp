#include<iostream>
using namespace std;

char before(char x){

	char alphabets[26] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};
	bool check = false;

	for(int i=0; i<26; i++){
		if(x == alphabets[i]){
			check = true;
		}
	}

	if(check == false){
		return '0';
	} else{
		if(x == 'A'){
			return 'Z';
		} else{
			return x - 1;
		}
	}

}

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
