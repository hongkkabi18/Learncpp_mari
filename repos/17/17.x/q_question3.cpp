#include <iostream>
#include <array>
struct Card
{
    // nested types (member types)
    enum Rank
    {   
        rank_ace,
        rank_2,
        rank_3,
        rank_4,
        rank_5,
        rank_6,
        rank_7,
        rank_8,
        rank_9,
        rank_10,
        rank_jack,
        rank_queen,
        rank_king,
        
        rank_max_number,
    };

    enum Suit
    {
        suit_club,
        suit_diamond,
        suit_heart,
        suit_spade,

        suit_max_number,
    };
    
    // Your other stuff here

    char charRank(Rank& rank)
    {
        switch(rank)
        {
        case rank_ace:      return 'A';
        case rank_2:        return '2';
        case rank_3:        return '3';
        case rank_4:        return '4';
        case rank_5:        return '5';
        case rank_6:        return '6';
        case rank_7:        return '7';
        case rank_8:        return '8';
        case rank_9:        return '9';
        case rank_10:       return 'T';
        case rank_jack:     return 'J';
        case rank_queen:    return 'Q';
        case rank_king:     return 'K';
        }   
    }

    char charSuit(Suit& suit)
    {   
        switch(suit)
        {
            case suit_club:     return 'C';
            case suit_diamond:  return 'D';
            case suit_heart:    return 'H';
            case suit_spade:    return 'S';
        }
    }

    Rank rank{};
    Suit suit{};

    static constexpr std::array<Rank, 13> allRanks {rank_ace, rank_2, rank_3, rank_4, rank_5, rank_6, rank_7, rank_8, rank_9, rank_10, rank_jack, rank_queen, rank_king};
    static constexpr std::array<Suit, 5> allSuits {suit_club, suit_diamond, suit_heart, suit_spade};

    friend std::ostream& operator<<(std::ostream& out, const Card &card)
    {
        out << // print your card rank and suit here
        return out;
    }
};


int main()
{
    // Print one card
    Card card { Card::rank_5, Card::suit_heart };
    std::cout << card << '\n';

    // Print all cards
    for (auto suit : Card::allSuits)
        for (auto rank : Card::allRanks)
            std::cout << Card { rank, suit } << ' ';
    std::cout << '\n';

    return 0;
}