#include <iostream>
using namespace std;

int main()
{

   short a;          // short sabse chota
   int const b = 89; // int const se value fix rehti hai. : normal size hai.
   long c;           // usse bada
   long long d;      // usse bhe bada

   float score = 45.32; // const jo hai isse value change nhi hoti hai. fix rehti hai.
   double score2 = 45.322;    // float score <double score <long double score .increasing way.
   long double score3 = 45.332;
   score = 34.2; // Isse score reassigne ho jata hai .matlab jo isme number diyea ho wah print hoga.
   cout << "The score is " << score;

   return 0;
}