#include<iostream>
using namespace std;


int main()
{

        int row, col;


        

        for(row = 1;row <= 10;row = row + 1)
          {
              
            char name = 'A' + row - 1;

              for(col = 1;col <= row;col = col + 1)

              cout<<name<<" ";

              cout<<endl;

          }



              return 0;







}