#include<iostream>
#include<algorithm>
#include<vector>
#include<list>
using namespace std;


void count_test()
{

     vector<int> vec { 1,3,2,5,6,2,1,6,7,8,2,1};
     int num;
     cin >> num;
     int cnt = count(vec.begin() , vec.end() , num);

     cout << num <<" occurs for  : " << cnt << " times \n";


}


void count_if_test()
{

     vector<int> vec { 3,2,5,6,2,1,6,7,2};
     int cnt = count_if(vec.begin() , vec.end() , [] (int x){ return x % 2 == 0 ;});

     cout <<" even occurs for  : " << cnt << "\n";

     cnt = count_if(vec.begin() , vec.end() , [] (int x){ return x >= 6;});

     cout <<" nums  >= 6   : " << cnt << "\n";


}


void replace_test()
{
  
     vector<int> vec { 3,2,5,6,2,1,6,7,2};

     replace(vec.begin() , vec.end() , 2 ,100); // 2 replace with 100

     for ( auto  v : vec)
     {
          cout << v << " ";
     }
     cout <<  " \n ";

}


void all_of_any_of_test() // retunr true or false
{

     vector<int> vec { 1,3,2,5,6,2,1,6,7,8,2,10};
     
     
     if(all_of(vec.begin() , vec.end() ,[] (int x){ return x < 100;})) // for all checks return true or false;
      cout<< "all values are < 100 "<<"\n";
     else 
      cout<< "all values are not < 100 "<<"\n";

     if(any_of(vec.begin() , vec.end() ,[] (int x){ return x > 100;}))  // for any one return true of false 
      cout<< "any of value is > 100 "<<"\n";
     else 
      cout<< "any of value is not > 100 "<<"\n";


}

void transform_test()
{
      string str = "I LOVE YOU SohelLL";

      transform(str.begin()+8 , str.end()-1 , str.begin()+8, ::tolower);

      cout << str;


}

int main ()
{
      //count_test();
      //count_if_test();
      // replace_test();
     // all_of_any_of_test();

     transform_test();
}