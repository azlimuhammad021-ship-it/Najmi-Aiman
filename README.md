#include <iostream>
#include <thread>
#include <chrono>

using namespace std;
void songlyricsdisplay(const string lyrics, int typespeed, int pauseduration, bool clearconsole){
    for(int i  =0; i < lyrics.length(); i++){
    cout << lyrics[i] << flush;
   this_thread::sleep_for(chrono::milliseconds(typespeed));
}
this_thread::sleep_for(chrono::milliseconds(pauseduration));


if(clearconsole){
    cout << string(0, '\n');
}
}

int main() {
  songlyricsdisplay("3 \n",0,1000,true);
  songlyricsdisplay("2 \n",0,1000,true);
  songlyricsdisplay("1 \n",0,1000,true);
  songlyricsdisplay("0 \n",0,1100,true);
  songlyricsdisplay("i always knew you were the best \n",34,120,false);
  songlyricsdisplay("the coolest girls i know \n",30,180,true);
  songlyricsdisplay("so prettier than all the rest \n",32,100,false);
  songlyricsdisplay("the star of my show \n",28,180,true);
  songlyricsdisplay("so many times i wished \n",32,180,false);
  songlyricsdisplay("You'd be the one for me \n",32,160,true);
  songlyricsdisplay("But never knew you'd get like this \n",30,180,false);
  songlyricsdisplay("Girl, what'd you do to me? \n",34,120,true);
  songlyricsdisplay("You're who I'm thinking of \n",32,120,false);
  songlyricsdisplay("And girl, you ain't my runner-up \n",28,95,true);
  songlyricsdisplay("And no matter what \n",32,140,false);
  songlyricsdisplay("You're always number one \n",34,250,true);








    return 0;
}
