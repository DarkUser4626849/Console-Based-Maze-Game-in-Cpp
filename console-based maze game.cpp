#include <cstdlib>
#include <iostream>
#include <string>

std::string ask(const std::string& question) {
    std::cout << question << " ";
    std::string answer;
    if(!std::getline(std::cin, answer)) {
        std::exit(0);
    }
    return answer;
}

bool roomOne() {
    std::string choice = ask("You entered the labyrinth, go right or left?");

    while(choice != "right" && choice != "left") {
        choice = ask("type right or left:");
    }

    if(choice == "right") {
        std::cout << "You run through countless spiders and reach the end of the path!\n";
    } else {
        std::cout << "You run through the spike traps and reach the end of the path\n";
    }
    return true;
}

bool roomTwo() {
    std::string choice = ask("Go right (mutant), Go left (arrows) or straight (dogs)?");

    while (choice != "right" && choice != "left" && choice != "straight") {
        choice = ask("type right, left or straight:");
    }

    if (choice == "left") {
        std::cout << "An arrow hits you in the chest.\n";
        return false;
    }

    if (choice == "straight") {
        if (ask("Wild dogs! Run faster? (yes/no)") == "yes") {
            std::cout << "You outrun the dogs!\n";
            return true;
        }
        std::cout << "The dogs get you.\n";
        return false;
    }

    if (ask("There is a mystery chest. Open it? (yes/no)") == "yes" &&
        ask("You got a gun. Use it? (yes/no)") == "yes") {
        std::cout << "Bam! Bam! The mutant is dead\n";
        return true;
    }
    std::cout << "The mutant gets you.\n";
    return false;
}

bool roomThree() {
    std::string choice = ask("Choose: storm, cobra, assassins or platforms?");

    while (choice != "storm" && choice != "cobra" &&
           choice != "assassins" && choice != "platforms") {
        choice = ask("Please type storm, cobra, assassins or platforms:");
    }

    std::string question;
    std::string needed = "yes";

    if (choice == "storm") {
        question = "A deadly storm! Run? (yes/no)";
    } else if (choice == "cobra") {
        question = "A black cobra! Open the secret box? (yes/no)";
    } else if (choice == "assassins") {
        question = "A masked assassin! Open the second secret box? (yes/no)";
    } else {
        question = "Lava below! Type jump";
        needed = "jump";
    }

    if (ask(question) == needed) {
        std::cout << "You made it to the end of the path!\n";
        return true;
    }

    std::cout << "You didn't make it.\n";
    return false;
}

int main() {
    if (roomOne() && roomTwo() && roomThree()) {
        std::cout << "You survived! (More rooms coming.)\n";
    } else {
        std::cout << "You lose!\n";
    }
    return 0;
}