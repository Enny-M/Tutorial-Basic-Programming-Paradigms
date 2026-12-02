#include <iostream>
#include <limits>

using namespace std;

using Integer = long long;

Integer add(Integer x, Integer y){
   if(x > 0 && y > 0){
      if(numeric_limits<Integer>::max()-x < y){
         cerr << "Numeric Overflow ";
         return -1;
      }
   }
   
   /*
   if(x > 0 && y < 0){ //this statement could be omitted - only didactic reason
      //no overflow or underflow possible
   }
   if(x<0 && y > 0){ //this statement could be omitted
      //no overflow or underflow possible
   }
   */
   if(x<0 && y<0){
      if(numeric_limits<Integer>::min() - x > y){
         cerr << "Numeric Underflow ";
         return -1;
      }
   }

   return x+y;
}

Integer subtract(Integer x, Integer y){
   if(y > numeric_limits<Integer>::min()){
      return add(x,-y);
   }
   else{
      return subtract(subtract(x,y+1),-1);
   }
}


int main(){
   cout << "Highest value: " << numeric_limits<Integer>::max() << endl 
        << "Lowest value: " << numeric_limits<Integer>::min() << endl;

   cout << add(numeric_limits<Integer>::max(), -1) << endl; //no overflow or underflow
   cout << subtract(-500000, numeric_limits<Integer>::min()) << endl;
   cout << add(numeric_limits<Integer>::max(), 1) << endl; //overflow
   cout << subtract(numeric_limits<Integer>::min(), 1) << endl; //underflow
   cout << subtract(numeric_limits<Integer>::max(), -1) << endl; //overflow
}
