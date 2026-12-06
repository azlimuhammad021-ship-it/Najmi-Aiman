#include <iostream>
#include <string>
using namespace std;
int main() {
    int pilihan;
    string nama, sekolah;
    int jawapan1;
    string jawapan2, jawapan3, jawapan4, jawapan5, jawapan6, jawapan7;
    int markah = 0;

    cout << "=== Welcome to quiz Najmi! === " << endl;
    cout << "1.Tap to start" << endl;
    cout << "2.Exit!" << endl;
    cout << "pilih ";
    cin >> pilihan;
    cin.ignore();

    if (pilihan == 1 ) {
        
        cout << "Masukkan nama sekolah anda: " << endl;
        cin >> sekolah;
        
        cout << "Masukkan nama anda: " << endl;
        cin >> nama;

        cout << "Hi " << nama << " dah ready nak main?" << endl;

    
        cout << "soalan 1: 1 + 1 =  ";
        cin >> jawapan1;
        if (jawapan1 == 2 ) {
            cout << "Betul! " << endl << endl;
            markah++; 
    
        
        } else { 
            cout << "salah! " << endl << endl;
    
        }

        cout << "soalan 2: siapa yang paling cute dalam kelas? ";
        cin >> jawapan2;
        if (jawapan2 == "fawzan" ) {
            cout << "Betul! " << endl << endl;
             markah++; 
    
        } else {
            cout <<"salah! " << endl << endl;
    

        }

        cout << "soalan 3: siapa paling hensem dalam kelas? ";
        cin >> jawapan3;
        if (jawapan3 == "izz" ) {
        cout << "Betul! "  << endl << endl;
         markah++; 
    

    } else {
        cout << "salah! " << endl << endl;
    

    }
     cout << "soalan 4: siapa paling menggatal dalam kelas? ";
     cin >> jawapan4;
     if (jawapan4 == "iman" ) {
     cout << "Betul! " << endl << endl;
      markah++; 

} else {
    cout << "salah! " << endl << endl;
    
}
      cout << "soalan5: siapa paling kuat tido dalam kelas? ";
      cin >> jawapan5;

      if (jawapan5 == "najmi" ) {
      cout << "Betul!"  << endl << endl;
       markah++; 
    
    } else {
        cout << "salah! " << endl << endl;
    

    }

    cout << "soalan6: siapa yang paling american humor dalam kelas? ";
    cin >> jawapan6;
    if (jawapan6 == "luqman" ) {
    cout << "Betul! " << endl << endl;
     markah++; 
    

    } else {
        cout << "salah!" << endl << endl;


cout << "soalan7: siapa paling garang dalam kelas? ";
cin >> jawapan7;
if (jawapan7 == "Aisyah " ) {
cout << "Betul " << endl << endl;
markah++;


 } else {
    cout << "salah! " << endl << endl;
 }


    
    }
    cout <<"\n Jumlah markah anda: " << markah << "/6" << endl;
    if (markah == 6) {
        cout << "grade: A+ " << endl;
    }
    else if (markah == 5) {
        cout << "grade: A " << endl;

    }
    else if (markah == 4) {
        cout << "grade: B " << endl;
    }
    else if (markah == 3){
        cout << "grade: C " << endl;
    }
    else if (markah == 2) {
        cout << "grade: D " << endl;
    }
    else if (markah == 1) {
        cout << "grade: F " << endl;
    }
    else if (markah == 0) {
        cout << "grade: F+++" << endl;
    }

    }

    else if (pilihan == 2) {
        cout << "Bye noob ";
        
    }



















    return 0;
}