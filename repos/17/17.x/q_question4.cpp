#include <iostream>
#include <array>
#include <algorithm> // for std::shuffle
#include "random.h"  // for Random::mt
#include <cassert>
#include <vector>
#include <limits>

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
        for (const auto& suit : Card::allSuits)
            for (const auto& rank : Card::allRanks)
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

namespace Settings
{
    const int Bust {21 };
    const int dealerStop { 17 };
}

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

struct Player
{
    int score;
};

void firstRound(Deck& deck, Player& dealer, Player& player)
{
    Card temporaryDealerCard { deck.dealCard() };
    dealer.score += temporaryDealerCard.value();
    std::cout << "The dealer is showing " << temporaryDealerCard << " (" << temporaryDealerCard.value() << ")\n";
    
    Card temporaryPlayerCard1 { deck.dealCard() };
    player.score += temporaryPlayerCard1.value();

    Card temporaryPlayerCard2 { deck.dealCard() };
    player.score += temporaryPlayerCard2.value();
    if(player.score  == 22)
    {
        player.score -= 10; 
    }
    std::cout << " You are showing " << temporaryPlayerCard1 << ' '<< temporaryPlayerCard2 << " (" << temporaryPlayerCard1.value() + temporaryPlayerCard2.value() << ")\n";
}

void printScore(const int& dealerScore, const int& playerScore)
{
    std::cout << "The dealer is showing: " << dealerScore << '\n';
    std::cout << "You have score: " << playerScore << '\n';
}

bool dealerSetting (Deck& deck, Player& dealer, Player& player)
{   
    while (dealer.score < Settings::dealerStop)
    {
            Card temporaryDealerCard { deck.dealCard() };
            dealer.score += temporaryDealerCard.value();
            if (temporaryDealerCard.value() == 11 && dealer.score > Settings::Bust)
            {
                dealer.score -= 10;
            }

            std::cout << "The dealer flips a " << temporaryDealerCard << '\t';
            std::cout << "They now have: " << dealer.score << '\n';
    }
    
    if (dealer.score > Settings::Bust)
    {   
        std::cout << "The dealer went bust!\n";
        std::cout << "You Win!\n";
        return false;
    }

    return true;
}

bool playerSetting(Player& player)
{
    if(player.score > Settings::Bust)
    {   std::cout << "You went bust!\n";
        std::cout << "You Lose!\n";
        return false;
    }

    return true;
}

bool hitOrStand(Deck& deck, Player& dealer, Player& player)
{
    char input {};
    bool ifSucsex {true};

    while (true)
    {
        std::cout << "(h) to hit, or (s) to stand: ";
        std::cin >> input;
        if(!std::cin)
        {
            std::cin.clear();
            ignoreLine();
            continue;
        }

        if(input == 'h')
        {
            Card temporaryPlayerScore { deck.dealCard() };
            player.score += temporaryPlayerScore.value();
            if(temporaryPlayerScore.value() == 11 && player.score > Settings::Bust)
            {
                player.score -= 10;
            }
            
            std::cout << "You were dealt " << temporaryPlayerScore << ".\t";
            std::cout << "you now have: " << player.score << '\n'; 
            if(!playerSetting(player))
            {
                player.score = 0;
                ifSucsex = false;
                goto hitOrStandEnd;
            }

        } 
        
        if(input == 's')
        {
            break;
        }

        std::cin.clear();
        ignoreLine();
    }
    
    hitOrStandEnd:
    return ifSucsex;
}

int main()
{   
    // Setup 
    Deck deck {};
    deck.cardShuffle();
    
    Player dealer {};
    Player player {};

    firstRound(deck, dealer, player);
    printScore(dealer.score, player.score);

    // Handle
    if (!hitOrStand(deck, dealer, player))
    {
        goto end;
    }

    if (!dealerSetting(deck, dealer, player))
    {
        goto end;
    }

    // Print
    if (player.score > dealer.score)
    {
        std::cout << "You Win!\n";
    }
    else if (player.score == dealer.score)
    {
        std::cout << "Both Win!\n";
    }
    else
        std::cout << "You Lose!\n";
    
    end:
    return 0;
}