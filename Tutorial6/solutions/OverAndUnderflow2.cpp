#include <iostream>
#include <limits>

using namespace std;

using Integer = long long;

Integer multiply(Integer x, Integer y){
   if(x > 0 && y > 0){
      if(numeric_limits<Integer>::max()/x < y){
         cerr << "Numeric Overflow ";
         return -1;
      }
   }

   if(x > 0 && y < 0){ 
      if(numeric_limits<Integer>::min()/x > y){
         cerr << "Numeric Underflow ";
         return -1;
      }
   }
   if(x<0 && y > 0){
      return multiply(y,x);
   }

   if(x<0 && y<0){
      if(numeric_limits<Integer>::max()/x > y){
         cerr << "Numeric Overflow ";
         return -1;
      }
   }
   return x*y;
}

Integer divide(Integer x, Integer y){
   if(y == 0){
      cerr << "Division with 0 is permitted ";
      return -1;
   }
   if(numeric_limits<Integer>::min() == x && y == -1){
      cerr << "Numeric Overflow ";
      return -1;
   }
   return x/y;
}

int main(){
   cout << "Highest value: " << numeric_limits<Integer>::max() << endl 
        << "Lowest value: " << numeric_limits<Integer>::min() << endl;

   cout << multiply(numeric_limits<Integer>::max(), -1) << endl; //no overflow or underflow
   cout << multiply(numeric_limits<Integer>::max(), 2) << endl; //overflow
   cout << multiply(numeric_limits<Integer>::min()+1, 2) << endl; //underflow
   cout << multiply(numeric_limits<Integer>::min(), numeric_limits<Integer>::min()) << endl; //overflow
   cout << multiply(numeric_limits<Integer>::min(),-1) << endl; //overflow
   cout << multiply(numeric_limits<Integer>::max()/2,-3) << endl; //underflow
   cout << divide(numeric_limits<Integer>::max(), 0) << endl; // should not be possible
}
