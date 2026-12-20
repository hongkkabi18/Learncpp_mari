#include <iostream>
#include <array>
#include <algorithm> // for std::shuffle
#include "random.h"  // for Random::mt
#include <cassert>
#include <vector>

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

    static constexpr std::array<Rank, 13> allRanks {rank_ace, rank_2, rank_3, rank_4, rank_5, rank_6, rank_7, rank_8, rank_9, rank_10, rank_jack, rank_queen, rank_king};
    static constexpr std::array allSuits {suit_club, suit_diamond, suit_heart, suit_spade};

    Rank rank{};
    Suit suit{};

    friend std::ostream& operator<<(std::ostream& out, const Card &card)
    {
        static constexpr std::array<char, 13> ranks { 'A', '2', '3', '4', '5', '6', '7', '8', '9', 'T', 'J', 'Q', 'K' };
        static constexpr std::array<char, 4> suits { 'C', 'D', 'H', 'S' };

        out << ranks[card.rank] << suits[card.suit];
        return out;
    }

    int value() const
    {
        static constexpr std::array rankValues { 11, 2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 10, 10 };
        return rankValues[rank];
    }
};

class Deck
{
private:
    std::array<Card, 52> m_cards {};
    std::size_t m_nextCardIndex { 0 };

public:
    Deck()
    {
        std::size_t index { 0 };
        for (auto suit : Card::allSuits)
            for (auto rank : Card::allRanks)
            { 
                m_cards[index++] = Card { rank, suit };        
            }        
    }
    
    Card dealCard()
    {   
        static std::vector<Card> dealCardNumber;
        static std::size_t shuffle_point = 0;
        for (auto& e: dealCardNumber)
        {
            if(e.rank != m_cards[shuffle_point].rank && e.suit != m_cards[shuffle_point].suit)
            {
                e = (m_cards[shuffle_point]);
                break;
            }
        }

        return m_cards[shuffle_point++];
    }
    
    void cardShuffle()
    {
    std::shuffle(Deck::m_cards.begin(), Deck::m_cards.end(), Random::mt);
    }
};

int main()
{   
    Deck deck{};
    std::cout << deck.dealCard() << ' ' << deck.dealCard() << ' ' << deck.dealCard() << '\n';

    deck.cardShuffle();
    std::cout << deck.dealCard() << ' ' << deck.dealCard() << ' ' << deck.dealCard() << '\n';

    return 0;
}