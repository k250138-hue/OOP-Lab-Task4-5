#include <iostream>
#include <string>
using namespace std;

class Player
{
private:
    string playerName;
    static int totalPlayers;

public:
    Player(string name_Player)
    {
        playerName = name_Player;
        totalPlayers++;
        cout << playerName << " has joined the game." << endl;
    }

    ~Player()
    {
        cout << playerName << " has left the game." << endl;
        totalPlayers--;
    }

    static void showTotalPlayersOnline()
    {
        cout << "Total Players Online: " << totalPlayers << endl;
    }
};

int Player::totalPlayers = 0;

int main()
{
    cout << "Game Server Started..." << endl;

    {
        Player playerOne("Ali");
        Player playerTwo("Ahmed");
        Player playerThree("Sara");

        Player::showTotalPlayersOnline();
    }

    cout << "After block ends:" << endl;
    Player::showTotalPlayersOnline();

    return 0;
}
