#include<iostream>
#include<cstring>
#include<ctime>
using namespace std;
// rock paper scissor
// 1 for Rock, 2 for Scissor and 3 for paper
// Rock crushes scissors . 
// Scissors cuts paper . 
// Paper covers rock
void check(int human_choice,int computer_choice,string name,int &score){
    if(human_choice < 1 || human_choice > 3){
        cout<<"Invalid input"<<endl;
        return;
    }
    if(human_choice == computer_choice){
        cout<<"It's draw"<<endl;
    }
    else if((human_choice == 1 && computer_choice == 2)||             
            (human_choice== 2 && computer_choice == 3) || 
            (human_choice == 3 && computer_choice == 1))
    {
        score++;
        cout<<"You "<<name<<" , won the game!"<<endl;
    }else{
        cout<<"You "<<name<<" ,lost the game!"<<endl;
        cout<<"Computer won the game"<<endl;
    }
    cout<<"Your choice is "<<human_choice<<" and Computer choice is "<<computer_choice<<endl;
    cout<<endl; 
}
int main(){
    cout<<"**************************************************"<<endl;
    cout<<"_______________Rock, Paper, Scissor Game___________"<<endl;
    cout<<"***************************************************"<<endl;
    string name;
    char input;
    int score = 0;
    int choice,com;
    cout<<"Enter your name: "<<endl;
    getline(cin,name);
    srand(time(NULL));
    com = rand()%3 + 1;
    cout<<endl;
    do{
        //cout<<endl<<endl;
        cout<<"Enter 1 for Rock, 2 for Scissor and 3 for paper"<<endl;
        cin>>choice;
        check(choice,com,name,score);
        cout<<"Would you like to play it again?"<<endl;
        cout<<"Enter y/Y for Yes and enter n/N for No"<<endl;
        cin>>input;
    }while(input != 'n' && input !='N');
    cout<<"Your score is "<<score<<endl;
    return 0;
}