
#ifndef TEAM_GOTHAM_PENALTYCARD_H
#define TEAM_GOTHAM_PENALTYCARD_H
#include "Card.h"
#include <iostream>
using namespace std;

class PenaltyCard : public Card {
public:
    PenaltyCard();
    PenaltyCard(int num);
    ~PenaltyCard();
};


#endif //TEAM_GOTHAM_PENALTYCARD_H
