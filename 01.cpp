// 50a
// #include <iostream>
// using namespace std;

// int main()
// {
//     int m, n;
//     cin >> m >> n;
//     cout << (m * n) / 2 << endl;
// }




// 263A
// #include <iostream>
// using namespace std;

// int main()
// {
//     int matrix[5][5];
//     int r, c;

//     for (int i = 0; i < 5; i++)
//     {
//         for (int j = 0; j < 5; j++)
//         {
//             cin >> matrix[i][j];
//             if (matrix[i][j] == 1)
//             {
//                 r = i + 1; 
//                 c = j + 1;
//             }
//         }
//     }

//     cout << abs(r - 3) + abs(c - 3) << endl;
// }


// 112A
#include<iostream>
using namespace std;

int main(){
    string s1;
    string s2;

    cin >> s1;
    cin >> s2;

    for (int i = 0; i < s1.length() ; i++){
        s1[i] = tolower(s1[i]);
         }for (int i = 0; i < s2.length(); i++){
              s2[i] = tolower(s2[i]);
            }

    if (s1 < s2){
        cout << "-1" << endl;
    }if (s1 > s2){
        cout << "1" << endl;
    }if (s1 == s2){
        cout << "0" << endl;
    } 
}
    

// 236A
// #include<iostream>
// using namespace std;

// int main(){
//     string a[26];

//     cin >> a[26];
//     if (a[26] % 2 == 0)
//     {
//         cout << "CHAT WITH HER!";
//     }else{
//         cout << "IGNORE HIM!";
//     }
// }


// 339A
// #include <iostream>
// #include<string>
// using namespace std;

// int main(){
//     int c1 = 0, c2 = 0, c3 = 0;

//     string s;
//     cin >> s;

//     for (int i = 0; i < s.length(); i++){
//     if (s[i] == '1'){
//         c1++;
//     }if (s[i] == '2'){
//         c2++;
//     }if (s[i] == '3'){
//         c3++;
//     }if (s[i] == '+'){
//         continue;
//     }
// }

// bool first = true;

// for (int i = 0; i < c1; i++){
//     if (!first)
//         cout << '+';
//     cout << '1';
//     first = false;
// }for (int i = 0; i < c2; i++){
//     if (!first)
//         cout << '+';
//     cout << '2';
//     first = false;
// }for (int i = 0; i < c3; i++){
//     if (!first)
//         cout << '+';
//     cout << '3';
//     first = false;
// }
// }