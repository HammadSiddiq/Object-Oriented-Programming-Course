#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;

void StartGame();
string* CreateTeams(int teamNum);
void playGame(string* yourTeam, string* opponentTeam, int balls); 

int main()
{
  srand(time(NULL));
  StartGame();
}

string* CreateTeams(int teamNum)
{
  const int playerCount = 11;
  string* team = new string[playerCount];


  
  if (teamNum == 1) // PAKISTAN
  {
    team[0] = "Muhammad Rizwan";
    team[1] = "Babar Azam";
    team[2] = "Fakhar Zaman";
    team[3] = "Muhammad Hafeez";
    team[4] = "Shoaib Malik";
    team[5] = "Iftikhar Ahmad";
    team[6] = "Shadab Khan";
    team[7] = "Muhammad Nawaz";
    team[8] = "Naseem Shah";
    team[9] = "Haris Rauf";
    team[10] = "Shaheen Shah Afridi";
  }
  
  if (teamNum == 2) // INDIA
  {
    team[0] = "KL Rahul";
    team[1] = "Rohit Sharma";
    team[2] = "Virat Kohli";
    team[3] = "Suriyakumar Yadav";
    team[4] = "Hardrik Pandya";
    team[5] = "Rishab Pant";
    team[6] = "Ravindra Jadeja";
    team[7] = "Ravichandran Ashwin";
    team[8] = "Muhammad Shami";
    team[9] = "Bhuvineshwar Kumar";
    team[10] = "Jasprit Bumrah";
  }
  
  if (teamNum == 3) // ENGLAND
  {
    team[0] = "Jason Roy";
    team[1] = "Jos Buttler";
    team[2] = "Dawid Malan";
    team[3] = "Jonny Bairstow";
    team[4] = "Eoin Morgan";
    team[5] = "Laim Livingstone";
    team[6] = "Moeen Ali";
    team[7] = "Chris Woakes";
    team[8] = "Chris Jordan";
    team[9] = "Adil Rashid";
    team[10] = "Tymal Mills";
  }
  
  if (teamNum == 4) // AUSTRALIA
  {
    team[0] = "David Warner";
    team[1] = "Aaron Finch";
    team[2] = "Mitchell Marsh";
    team[3] = "Glenn Maxwell";
    team[4] = "Steve Smith";
    team[5] = "Marcus Stoinis";
    team[6] = "Matthew Wade";
    team[7] = "Pat Cummins";
    team[8] = "Mitchell Starc";
    team[9] = "Adam Zampa";
    team[10] = "Josh Hazelwood";
  }
  
  if (teamNum == 5) // SOUTH AFRICA
  {
    team[0] = "Quinton de Kock";
    team[1] = "Reeza Hendricks";
    team[2] = "Rassie van der Dussen";
    team[3] = "Temba Bavuma";
    team[4] = "Aiden Markram";
    team[5] = "David Miller";
    team[6] = "Dwaine Pretorius";
    team[7] = "Kagiso Rabada";
    team[8] = "Keshav Maharaj";
    team[9] = "Anrich Nortje";
    team[10] = "Tabraiz Shamsi";
  }
  
  if (teamNum == 6) // BANGLADESH
  {
    team[0] = "Litton Das";
    team[1] = "Muhammad Naim";
    team[2] = "Shakib Al Hassan";
    team[3] = "Mushfikur Rahim";
    team[4] = "Mahmudullah";
    team[5] = "Afif Hussain";
    team[6] = "Noorul Hasan";
    team[7] = "Mehdi Hasan";
    team[8] = "Nasum Ahmad";
    team[9] = "Mustafizur Rehman";
    team[10] = "Shoriful Islam";
  }
  
  if (teamNum == 7) // SRILANKA
  {
    team[0] = "Pathum Nissanka";
    team[1] = "Kusal Perera";
    team[2] = "Charith Asalanka";
    team[3] = "Bhanuka Rajapaksa";
    team[4] = "Avishka Fernando";
    team[5] = "Wanindu Hasaranga";
    team[6] = "Dasun Shanaka";
    team[7] = "Chamika Karunaratne";
    team[8] = "Dushmantha Chameera";
    team[9] = "Maheesh Theekshana";
    team[10] = "Lahiru Kumara";
  }
  
  if (teamNum == 8) // NEW ZEALAND
  {
    team[0] = "Martin Guptill";
    team[1] = "Daryl Mitchell";
    team[2] = "Kane Willamson";
    team[3] = "Glenn Phillips";
    team[4] = "James Neesham";
    team[5] = "Tim Seifert";
    team[6] = "Mitchell Santner";
    team[7] = "Adam Milne";
    team[8] = "Tim Southee";
    team[9] = "Ish Sodhi";
    team[10] = "Trent Boult";
  }
  
  return team;
  
}

void StartGame()
{
  int selectMode;
  int yourTeamNum;
  int opponentTeamNum;
  const int numberOfTeams = 8;
  const int numberOfModes = 4;
  const int players = 11;
  string teams[numberOfTeams];
  string gameMode[numberOfModes];
  string* yourTeam = new string[players];
  string* opponentTeam = new string[players];
  char beginGame;
  int balls;
  
  teams[0] = "Pakistan";
  teams[1] = "India";
  teams[2] = "England";
  teams[3] = "Australia";
  teams[4] = "South Africa";
  teams[5] = "Bangladesh";
  teams[6] = "Srilanka";
  teams[7] = "New Zeland";
  
  gameMode[0] = "5 0ver Match";
  gameMode[1] = "10 Over Match";
  gameMode[2] = "20 0ver Match";
  gameMode[3] = "50 Over Match";
  
  cout << "----------WELCOME TO THE GAME OF CRICKET----------" << endl;
  cout << endl;
  
  do
  {
    cout << "SELECT YOUR & OPPONENT'S TEAMS" << endl;
    cout << "1. Pakistan" << endl;
    cout << "2. India" << endl;
    cout << "3. England" << endl;
    cout << "4. Australia" << endl;
    cout << "5. South Africa" << endl;
    cout << "6. Bangladesh" << endl;
    cout << "7. Srilanka" << endl;
    cout << "8. New Zealand" << endl;
  
    cin >> yourTeamNum;
    cin >> opponentTeamNum;
  }
  while ((yourTeamNum == opponentTeamNum) && (yourTeamNum > 1 && yourTeamNum < 8) && (opponentTeamNum > 1 && opponentTeamNum < 8));
  
  
  switch(yourTeamNum)
  {
    case 1:
      yourTeam = CreateTeams(yourTeamNum);
    break;
    
    case 2:
      yourTeam = CreateTeams(yourTeamNum);
    break;
    
    case 3:
      yourTeam = CreateTeams(yourTeamNum);
    break;
    
    case 4:
      yourTeam = CreateTeams(yourTeamNum);
    break;
      
    case 5:
      yourTeam = CreateTeams(yourTeamNum);
    break;
      
    case 6:
      yourTeam = CreateTeams(yourTeamNum);
    break;
      
    case 7:
      yourTeam = CreateTeams(yourTeamNum);
    break;
      
    case 8:
      yourTeam = CreateTeams(yourTeamNum);
    break;
    
    default:
      cout << "You have selected the wrong team. Please restart the game." << endl;  
  }
  
    switch(opponentTeamNum)
  {
    case 1:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
    
    case 2:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
    
    case 3:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
    
    case 4:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
      
    case 5:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
      
    case 6:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
      
    case 7:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
      
    case 8:
      opponentTeam = CreateTeams(opponentTeamNum);
    break;
    
    default:
      cout << "You have selected the wrong team. Please restart the game." << endl;  
  }
  
  cout << "SELECT THE GAME MODE" << endl;
  cout << "1. 5 0ver Match" << endl;
  cout << "2. 10 Over Match" << endl;
  cout << "3. 20 0ver Match" << endl;
  cout << "4. 50 Over Match" << endl;
  
  cin >> selectMode;
  
  if (selectMode >= 1 && selectMode <= 4)
  {
    if (selectMode == 1)
    {
      balls = 30;
    }
    if (selectMode == 2)
    {
      balls = 60;
    }
    if (selectMode == 3)
    {
      balls = 120;
    }
    if (selectMode == 4)
    {
      balls = 300;
    }
  }
  else
  {
    cout << "Invalid Game Mode Selected. Please restart the game." << endl;
  }
  
  cout << "Your Team: " << teams[yourTeamNum - 1] << endl; 
  cout << "Opponent's Team: " << teams[opponentTeamNum - 1] << endl;
  cout << "Game Mode: " << gameMode[selectMode - 1] << endl;
  cout << endl;
  
  cout << "Press any key to start the game: " << endl;
  cin >> beginGame;
  
  playGame(yourTeam, opponentTeam, balls);
  
}

void playGame(string* yourTeam, string* opponentTeam, int balls)
{
  int players = 11;
  char bowl;
  int delivery;
  int p1BowlsPlayed = 0;
  int p2BowlsPlayed = 0;
  int p1RunsScored = 0;
  int p2RunsScored = 0;
  int wickets = 0;
  int playerIn = 0;
  
  cout << "YOUR TEAM" << endl;
  for (int i = 0; i < players; i++)
  {
    cout << (i + 1) << '.' << ' ' << yourTeam[i] << endl;
  }
  
  cout << endl;
  
  cout << "OPPONENT'S TEAM" << endl;
  for (int i = 0; i < players; i++)
  {
    cout << (i + 1) << '.' << ' ' << opponentTeam[i] << endl;
  }
  cout << endl;
  
  while (balls != 0)
  {
    cout << endl;
    cout << yourTeam[playerIn] << ": " << p1RunsScored << '(' << p1BowlsPlayed << ')' << endl;
    cout << yourTeam[playerIn + 1] << ": " << p2RunsScored << '(' << p2BowlsPlayed << ')' << endl;
    cout << endl;
  
  
    cout << "Press any key to bowl: " << endl;
    cin >> bowl;
    
    delivery = rand () % 7;
    cout << delivery << " runs!" << endl;
    balls--;
    p1RunsScored += delivery;
    p1BowlsPlayed++;
  }
}
