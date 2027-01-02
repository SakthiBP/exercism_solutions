#include "doctor_data.h"


namespace heaven {

        Vessel::Vessel(std::string name, int generation, star_map::System system) : name(name), generation{generation},                   current_system{system}{}

        Vessel Vessel::replicate(std::string name) {
            return Vessel(name, generation+1, current_system);
        }

        void Vessel::make_buster() {
            busters += 1;
        }
        bool Vessel::shoot_buster() {
            if(busters > 0) {
                busters -= 1;
                return true;
            } else {
            return false;
            }
        }

        std::string get_older_bob(Vessel vessel1, Vessel vessel2) {
            if(vessel1.generation <= vessel2.generation) {
                return vessel1.name;
            } else {
                return vessel2.name;
            }
        }
        bool in_the_same_system(Vessel vessel1, Vessel vessel2) {
            if(vessel1.current_system == vessel2.current_system) {
                return true;
            } else {
                return false;
            }
        }        
        
        

        

}

