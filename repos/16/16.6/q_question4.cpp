#include <iostream>
#include <limits>
#include <vector>

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// returns true if extraction failed false otherwise
bool clearFailedExtraction()
{
    // Check for failed extraction
    if (!std::cin) // If the previous extraction failed
    {
        if (std::cin.eof()) // If the stream was closed
        {
            std::exit(0); // Shut down the program now
        }

        // Let's handle the failure
        std::cin.clear(); // Put us back in 'normal' operation mode
        ignoreLine();     // And remove the bad input

        return true;
    }

    return false;
}

double chooseNumber()
{
    // while 1 ~ 9
    while(true)
    {
        std::cout << "Enter a number between 1 and 9: ";

        double input {};
        std::cin >> input;

        if (clearFailedExtraction() || input < 1 || input > 9)
        {
            continue;
        }
        
        ignoreLine();
        return input;
    }
}

template <typename T>
void print(const std::vector<T>& arr)
{
    for(std::size_t index {}; index < arr.size(); ++index )
    {
        std::cout << arr[index] << ' ';
    }

    std::cout << '\n';
}

template <typename T>
int findValueInArray(const std::vector<T>& arr, T input)
{
    for (std::size_t index { 0 }; index < arr.size(); ++index)
    {
        if (arr[index] == input)
        {
            return static_cast<int>(index);
        }
    }
    return -57754; // error number
}

void printValueAndIndex(double number, int index)
{
    if (index < 0)
    {  
        std::cout << "The number " << number << " was not found\n";
    }
    else
    {
        std::cout << "The number " << number << " has index " << index << '\n';
    }
}

int main()
{   

    double number { chooseNumber() };
    std::vector arr { 4.4, 6.6, 7.7, 3.3, 8.8 };

    print(arr);
    printValueAndIndex(number, findValueInArray(arr, number));

    return 0;
}