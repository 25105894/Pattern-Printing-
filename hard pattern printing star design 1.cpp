#include<iostream>
using namespace std;


int main()
{

        int row, col;


             for(row = 1;row <= 30;row = row + 1)
                {

                       for(col = 1;col <= 30 - row;col = col + 1)
                          
                            {

                              cout<<"  ";

                            }
                    
                                   for(col = 1;col <= row;col = col + 1)
                                      
                                      {

                                           cout<<"*"<<" ";

                                           

                                      }               
                
                
                
                                  cout<<endl;
                
                    }




                       return 0;


}