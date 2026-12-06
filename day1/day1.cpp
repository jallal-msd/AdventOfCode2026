#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <climits>   // INT_MAX

using namespace std;

struct keyValue {
    long key;
    int value;
};

vector<keyValue> getmax(unordered_map<long, int> map){

    vector<keyValue> resp ;

    int max = 0;
    int max2 = 0;
    int max3 = 0;
    long key1 = 0;
    long key2 = 0;
    long key3 = 0;
    for(const auto& [key, value] : map){
        if(value >= max){
            
            max3 = max2;
            max2 = max ;
            max = value;
        }
        else if(value >= max2 ){
            max3 = max2;
            max2 = value;
        }else if(value >= max3){
            max3 = value;
        }
        
    }

    for(const auto& [key, value]: map){
        if(value == max && key1 == 0){
            key1 =key;
        }else if(value == max2 && key2 == 0){

            key2 = key;
        }else if(value == max3 && key3 == 0){
            key3 = key;
        }
    }
    resp.emplace_back(key1, max);
    resp.emplace_back(key2, max2);
    resp.emplace_back(key3, max3);

    return resp;
}


vector<keyValue> getMin(unordered_map<long, int> map){

    vector<keyValue> resp ;

    
    int max = INT_MAX;
    int max2 = INT_MAX;
    int max3 = INT_MAX;
    long key1 = 0;
    long key2 = 0;
    long key3 = 0;
    for(const auto& [key, value] : map){
        if(value <= max){
            
            max3 = max2;
            max2 = max ;
            max = value;
        }
        else if(value <= max2 ){
            max3 = max2;
            max2 = value;
        }else if(value <= max3){
            max3 = value;
        }
        
    }

    for(const auto& [key, value]: map){
        if(value == max && key1 == 0){
            key1 =key;
        }else if(value == max2 && key2 == 0){

            key2 = key;
        }else if(value == max3 && key3 == 0){
            key3 = key;
        }
    }
    resp.emplace_back(key1, max);
    resp.emplace_back(key2, max2);
    resp.emplace_back(key3, max3);

    return resp;
}
int main(){
    ifstream file("file.txt");
    if(!file.is_open()){
        cerr << "failed to to open";
        return 1;
    }

    

    string line;
    unordered_map<long, int> map;
    while(getline(file, line)){
        
       ++map[stoi(line)];
    

    }

    vector<keyValue> resp = getMin(map);

    // cout << "first " << max << "second "<< max2 << "third " <<max3 <<endl;
    cout << resp[0].key << "--" << resp[1].key <<"--"<< resp[2].key<<endl;
    cout << resp[0].value << "--" << resp[1].value <<"--"<< resp[2].value<<endl;
     long res = resp[0].key * resp[1].key * resp[2].key;
   cout << "res is : "<< res<< endl;
     
    return 0;

}


