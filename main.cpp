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

using Deck = std::vector<Card>; 
// using vector for simplicity using arrays would work but must track indexes

Deck createDeck() {
    Deck deck;
    int index = 0;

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
    int chips; // operate based off one chip  is a dollar for now
};

void deal(Deck& game_deck, player& p){
    Card c = game_deck.back()p;
    game_deck.pop_back();
    p.hand.push_back(c);
} 

void bet(player& p){ 
// beginner version for terminal later will have frontend
//ASSUMING PROPER INPUTS FOR NOW

    if(!p.in_game)
        return; 
    
    std::cout << "Enter bet by typeing etheir Raise or Call (anything else to fold):" << std::endl;

    std::string choice;
    int bet;
    std::getline(std::cin, choice);

    if(choice == "Raise" || choice == "Call")
        std::cin >> bet; 
    else
        p.in_game = false;

    if(bet == p.chips) 
        p.all_in = true;

        //side pot check handling/ check 


}

void poker_game(int players = 5){
    Deck game_deck = createDeck();
    shuffleDeck(game_deck);

    for(int i = 0; i < 2; i++){
        for(int i = 0; i < players; i++)
            deal(i)
    }

    for(int i = 0; i < players; i++)
        bet(i)
    
    

}


