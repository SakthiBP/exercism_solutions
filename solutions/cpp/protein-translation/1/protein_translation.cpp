#include "protein_translation.h"

namespace protein_translation {
    std::vector<std::string> proteins(std::string input) {
        std::vector<std::string> protein;
        for(size_t i = 0; i < input.length(); i+= 3) {
            if(input.substr(i, 3) == "AUG") {
                protein.emplace_back("Methionine");
            } else if(input.substr(i, 3) == "UUU" || input.substr(i, 3) == "UUC") {
                protein.emplace_back("Phenylalanine");
            } else if(input.substr(i, 3) == "UUA" || input.substr(i, 3) == "UUG") {
                protein.emplace_back("Leucine");
            } else if(input.substr(i, 3) == "UCU" || input.substr(i, 3) == "UCC" || input.substr(i, 3) == "UCA" || input.substr(i, 3) == "UCG") {
                protein.emplace_back("Serine");
            } else if(input.substr(i, 3) == "UAU" || input.substr(i, 3) == "UAC") {
                protein.emplace_back("Tyrosine");
            } else if(input.substr(i, 3) == "UGU"|| input.substr(i, 3) == "UGC") {
                protein.emplace_back("Cysteine");
            } else if(input.substr(i, 3) == "UGG") {
                protein.emplace_back("Tryptophan");
            } else {
                break;
            }
                
        }

        return protein;
    }
// TODO: add your solution here

}  // namespace protein_translation
