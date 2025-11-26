#include <iostream>

using namespace std;

int czarne = 12, biale = 12;
char plansza[8][8]={'*','C','*','C','*','C','*','C',
                    'C','*','C','*','C','*','C','*',
                    '*','C','*','C','*','C','*','C',
                    '*','*','*','*','*','*','*','*',
                    '*','*','*','*','*','*','*','*',
                    'B','*','B','*','B','*','B','*',
                    '*','B','*','B','*','B','*','B',
                    'B','*','B','*','B','*','B','*'};
int main()
{
    int kolejka = 0;

    while(czarne>0&&biale>0){
        int pionek[2],ruch[2];
        cout << "Wprowadz pole pionka, ktorego chcesz ruszyc (np. 5 0): ";
        cin >> pionek[0] >> pionek[1];
        if(kolejka%2&&plansza[pionek[0]][pionek[1]]=='B'){
            //ruch bialego
            cout << "Wprowadz pole, na ktore chcesz go przeniesc (np. 6 1):";
            cin >> ruch[0] >> ruch[2];
            if()
        }
        else if(!kolejka%2&&plansza[pionek[0]][pionek[1]]=='C'){
            //ruch czarnego
        }
        else{
            //nie ma twojego pionka w tym miejscu
        }
        cout << "  0 1 2 3 4 5 6 7 " << endl;
        cout << "  ---------------" << endl;
        for(int i=0;i<8;i++){
            cout << i <<"|";
            for(int j=0;j<8;j++){
                cout << plansza[i][j] << " ";
            }
            cout <<"|"<< endl;
        }
        cout << "  ---------------" << endl;
        kolejka++;
    }
    return 0;
}
