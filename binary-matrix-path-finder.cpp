#include <iostream>
#include <cstdlib> //or <stdlib.h> | system("cls") | rand()
#include <ctime>
#include <conio.h> //getch() and clrscr()
#include <windows.h> //sleep()
#include <string.h>
using namespace std;

bool visited[100][100];
int dx[3] = {1, 0, 0};
int dy[3] = {0, -1, 1};
int rows, columns;

bool masir(int x, int y);

int matrix[100][100];

int main() {
    cout << "=== Binary Matrix Path Finder ===" ;

    getch();
    system("cls");

    int x ;

    cout << "\nEnter number of rows : " << "\n" ;
    cin >> rows ;
    cout << "Enter number of columns : " << "\n" ;
    cin >> columns ;

    srand(time(0)) ;

    cout << "Enter matrix values manually? (Y / N) : \n";
    string answer;
    cin >> answer;
    

    if (answer == "Y" || answer == "y")
    {
        system("cls");

        for (int i = 0; i < rows; i++)
        {
            cout << "row " << i+1 << "\n";

            for (int j = 0; j < columns; j++)
            {
                
                cout << "column " << j+1 << " : ";
                cin >> matrix[i][j];            
                
            }
            
        }

        system("cls");

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < columns; j++)
            {
                cout << matrix[i][j];
            }
            cout << "\n";
        }
        
        
    } else if (answer == "N" || answer == "n")
    {
        system("cls");
        
        for (int i = 0; i < 2; i++)
        {
            cout << "Generating random matrix";
            Sleep(80);
            cout << ".";
            Sleep(80);
            cout << ".";
            Sleep(80);
            cout << ".";
            Sleep(200);
            system("cls");
            
        }
        


        for (int i=0 ; i<rows ; i++) 
        {
            for (int j=0 ; j<columns ; j++)
            {
                matrix[i][j] = rand() % 2;
                cout << matrix[i][j];
            }
        
        cout << "\n" ;
        }


    } else 
    {
        system("cls");
        cout << "Error! Choose With Y or N.";
        getch();
    }

    cout << "\nHere Your Matrix!";
    cout << "\n-Tap To Continue\n";
    getch(); 

    
    bool found = false;
    for (int j = 0; j < columns; j++)
    {
        if (matrix[0][j] == 0)
        {
            if (masir(0, j) == true)
            {
                found = true;
                break;
            }
        }
    }

    system("cls");

    if (found == true)
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < columns; j++)
            {
                if (matrix[i][j] == 2)
                {
                   cout << "\033[34m" << "0" << "\033[0m";
                }else {
                    cout << matrix[i][j];
                }
            }
            cout << "\n";
        }
        cout << "\n\nPath found!\n";
        
    }else
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < columns; j++)
            {
                if (matrix[i][j] == 0)
                {
                   cout << "\033[31m" << "0" << "\033[0m";
                }else {
                    cout << matrix[i][j];
                }
            }
            cout << "\n";
        }
        cout << "\n\nThere is no Path!\n";
    }
    
    getch();

    return 0 ;
}


bool masir (int x, int y) 
{
    if(x == rows - 1)
    {
        matrix[x][y] = 2;
        return true;
    }
    
    visited[x][y] = true;
    matrix[x][y] = 2;

    for (int m = 0; m < 3; m++)
    {
        int nx = x + dx[m];
        int ny = y + dy[m];
        if (nx >= 0 && nx < rows && ny >= 0 && ny < columns && matrix[nx][ny] == 0 && visited[nx][ny] == false)
        {
            if (masir(nx, ny) == true)
            { 
                return true;
            }
        }
    }
    matrix[x][y] = 0;
    return false;
}