// Sloth Bytes Challenge: Is It the Same Upside Down?
#include <iostream>
using namespace std;
#include <string>

/*
Time Complexity: O(n)
Explaination to Code:
The code has 2 pointers(one at the beginning & One at the end), and it iterate through each number, and check if they are different or both are 0
    | P1 | P2 | T/F |
    | 0  | 0  |  T  |
    | 6  | 9  |  T  |
    | 9  | 6  |  T  |
    false otherwise
*/

void sameUpsidedown(string num){
    string number = num;
    int num_len = num.length();
    int length;
    if (num_len % 2 == 0) {
        //Even Case
        length = num_len/2;
    }
    else {
        // Odd Case
        length =  num_len/2+1;
    }
    int j;
    for (int i = 0; i < length; i++) {
        j = num_len-i-1;
        // cout << "i: " << i << "\n";
        // cout << "j: " << j << "\n";
        
        if (i != j ){
            if ((number[i]=='0' && number[j]=='0') || (number[i]!=number[j])){
                if (j == length){
                    cout << num << ": true"<< "\n";
                    return;
                }
                else{
                    continue;
                }
            }
            else{
                cout <<num<< ": false"<< "\n";
                return;
            }
        }
        else{
            if (number[i]=='0'){
                cout<<num<< ": true"<< "\n";
                return;
            }
            else{
                cout<<num<<": false"<< "\n";
                return;
            }
        }
    }
}


int main() {
    sameUpsidedown("6090609");
    //output = true

    sameUpsidedown("9669");
    //output = false
    //Becomes 6996 when upside down.

    sameUpsidedown("9");
    //output = false

    sameUpsidedown("0");
    //output = true

    sameUpsidedown("6090609");
    //output = true

    sameUpsidedown("60906096090609");
    //output = true

    sameUpsidedown("966909669");
    //output = false
    //# Becomes 699606699 when upside down.

    sameUpsidedown("96666660999999");
    //output = false
    
    return 0;
}
