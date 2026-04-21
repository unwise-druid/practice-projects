#include <iostream>
#include <vector>

std::string userName;
int repoAmount;
std::string repoName;

std::vector<std::string> repositories;

int printOutput(const std::vector<std::string>& vect, const std::string& user);
int takeValues();


int main (){

    std::cout <<"Please input the username of the github account: ";
    std::cin >> userName;

    std::cout << std::endl << "Now please input the number of repositories the user has: ";
    std::cin >> repoAmount;

    std::cout << "Fill in repository names, separating each with enter." << std::endl;

    takeValues();
    printOutput(repositories, userName);


    return 0;
}

int takeValues() {

            for (int i = 0; i < repoAmount; i++) {

                std::cin >> repoName;

                repositories.push_back(repoName);

            }

            return 0;

}

// here :
// const = read only, cannot modify original vector values
// & = reference, instead of cloning the full vector the function works with the original directly.

int printOutput(const std::vector<std::string>& vect, const std::string& user) {


    std::cout << "mkdir " << user << std::endl << "cd ./" << user << std::endl;

        for (int i = 0; i < vect.size(); i++) {


            std::cout << "git clone https://www.github.com/" << user << "/" << vect[i] << " --recursive" << std::endl;

        }

    std::cout << "cd ..";

    return 0;


}



// Old clumsy solution

/*      std::cout << std::endl << std::endl << "mkdir " << userName << std::endl;
        std::cout << "cd ./" << userName << std::endl; 

    for (int i = 0; i <= repoAmount; i++){

        std::cin>>repoName;
        std::cout<<"git clone https://www.github.com/" << userName << "/" << repoName << " --recursive" << std::endl;

        if(repoName == "QUIT"){

            break;

        }

    }

    std::cout << "cd .."; */