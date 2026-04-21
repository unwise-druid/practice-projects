#include <iostream>
#include <vector>



std::string divider = "========================";
std::vector<std::string> wares{"HP Potion", "Mana Potion", "Iron Sword", "Bandages"};

// would be better using a dict with id values, amounts and item names connected together instead of trying to manage three vectors
// because getting the item amounts, IDs etc. to line up with this setup is needlessly complex and bug-prone.

std::vector<std::string> inventory;
std::vector<int> amounts;

int itemChoice;

int purchaseHandler();
int addToInventory(const int& itemID, const int& amount);
int printWares();




int main() {

    std::cout << "Hello, what would you like to purchase?" << std::endl << divider << std::endl;

    // function loops through the vector "wares" and prints out each item + its index.
    printWares();

    // function that takes input for ID (which corresponds with the index numbers of wares)
    // and amount (which is just the amount of items to be added)
    purchaseHandler();

    std::cout << divider << std::endl;
    std::cout << "You have..." << std::endl << "ITEM        AMOUNT" << std::endl;

    // Loop through inventory and display items + amounts.
        for (int i = 0; i < inventory.size(); i++){

            std::cout << inventory[i] << "      " << amounts[i] << std::endl;
        }

return 0;

}

int purchaseHandler(){

    std::cout << std::endl << "INPUT ITEM ID: ";
    std::cin << itemChoice;

    std::cout << std::endl << "INPUT AMOUNT: ";
    std::cin << amountChoice;

    // calls a function that handles adding the item and amount to their vectors
    addToInventory(itemChoice, amountChoice);

return 0;

}


int addToInventory(const int& itemID, const int& amount){

    // Item to add is the corresponding string to the ID number following the index of wares, the index corresponds to ID numbers in the vector.
    std::string itemToAdd = wares[itemID];

    // add the string stored in itemToAdd into inventory.
    inventory.push_back(itemToAdd);

    // add the amount specified and hope it lines up with the inventory vector...
    amounts.push_back(amount);

return 0;

}


int printWares(){

std::cout << "ITEM          IDENTIFIER" << std::endl;

    for (int i = 0; i < wares.size(); i++){

        //having a dictionary for this would be good.
        std::cout << wares[i] << "          " << i << std::endl;

    }

return 0;

}