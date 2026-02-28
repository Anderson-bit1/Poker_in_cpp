#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <random>

enum class Suit { Clubs, Diamonds, Hearts, Spades };
enum class Rank { Two=2, Three, Four, Five, Six, Seven, Eight, Nine, Ten,
                  Jack, Queen, King, Ace };

struct Card {
    Rank r;
    Suit s;
};

struct pot{


}

using Deck = std::vector<Card>; 
// using vector for simplicity using arrays would work but must track indexes

Deck createDeck() {
    Deck deck;
    deck.reserve(52);

    for (int s = 0; s < 4; s++) {
        for (int r = 2; r <= 14; r++) {
            deck.push_back({
                static_cast<Rank>(r),
                static_cast<Suit>(s)
            });
        }
    }

    return deck;
}

void shuffleDeck(Deck& deck) {
    static std::random_device rd;
    static std::mt19937 rng(rd());    
    std::shuffle(deck.begin(), deck.end(), rng);
}

//void simple_bot(){ // takes in hand and community cards later add more info 
//};

struct player{
    bool in_game; // if they folded or not
    bool all_in;
    int player_id; 
    std::vector<Card> hand;
    int chips; // operate based off one chip  is a dollar for now njjouhjuoijoijo
};

void deal(Deck& game_deck, player& p){
    Card c = game_deck.back();
    game_deck.pop_back();
    p.hand.push_back(c);
} 


bool bet(player& p, int current_bet = 0){ 
// beginner version for terminal later will have frontend
//ASSUMING PROPER INPUTS FOR NOW
    if (!p.in_game || p.all_in) 
        return true;
    

    std::cout << "Player " << p.player_id
              << "Enter action: Raise / Call / Fold / Check";

}

//side_pot(player array?){
//    if (p.allin)
//         check other players amount make side pot
//}

using player_array = std::vector<player>;

void poker_game(player_array& player){
    Deck game_deck = createDeck();
    shuffleDeck(game_deck);
    bool raise_tracker = false

    for(int i = 0; i < 2; i++){
        for(int i = 0; i < player.size(); i++)
            deal(&game_deck, &player[i]);
    }

    // after round if player is folded make not folded and player is out if  all in but after round have no money  

}