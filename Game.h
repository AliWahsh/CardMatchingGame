
#ifndef TEAM_GOTHAM_GAME_H
#define TEAM_GOTHAM_GAME_H
#include "Deck.h"
#include "Player.h"
#include "StandardCard.h"
#include "BonusCard.h"
#include "PenaltyCard.h"
#include <vector>
using namespace std;

class Game {
private:
    Deck deck;
    Player player1;
    Player player2;

public:
    Game();
    Game(Player player1,Player player2);
    ~Game();


    void initializeGame();
};



#endif //TEAM_GOTHAM_GAME_H
