/*
    https://leetcode.com/problems/design-parking-system/
*/
/*
    Solution Approach:- Using 3 variables to store the values

    Time Complexity:- O(1)
    Space Complexity:- O(1)

    Problem Statement:-
        - Given us a parking system with a fixed number of slots for
            big, medium, and small cars.
        - We have to first initialize the parking systems with the given
            number of slots for each type of car.
        - Then we have to implement a function such that it takes
            the type of car as input and
                returns true if there is a slot available for that type of car,
                    otherwise return false.

    Intuition:-
        - Storing the 3 types of car slots in 3 different variables.
        - Then we would check and decrement the value of the variable if there
            is a slot available for that type of car, and return true,
                otherwise return false.
*/
class ParkingSystem {
    private:
        int bigcar;
        int mediumcar;
        int smallcar;

    public:
        ParkingSystem(int big, int medium, int small) {
            bigcar = big;
            mediumcar = medium;
            smallcar = small;
        }

        bool addCar(int carType) {
            if(carType == 1){
                if(bigcar != 0){
                    bigcar--;
                    return true;
                }
            }
            else if(carType == 2){
                if(mediumcar != 0){
                    mediumcar--;
                    return true;
                }
            }
            else if(carType == 3){
                if(smallcar != 0){
                    smallcar--;
                    return true;
                }
            }

            return false;
        }
};
