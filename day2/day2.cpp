#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>


using namespace std;



int day2(string s ){

     //roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv
    //obbvb
   unordered_map<char, int> map = {
    {'r', 0},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5}
};
//goggg
    int res = 0;
    char currLetter = 'r'; 
    for(char c : s){
        if(map[currLetter] < map[c]){
            
        
        res += map[c] - map[currLetter] ;
        currLetter = c;
    }else if( map[currLetter] > map[c]) {
        
        int rest = map[currLetter] - map[c];
        res += 6 - rest;
        currLetter = c;
    }else if(map[currLetter] == map[c]){
         
        res += 6 ;
        currLetter = c;
    
    }
}
cout<<res<<endl;

return res;
}

string rerrange(const string& input){
    unordered_map<char, long long> freq;
    for (char ch : input) {
        ++freq[ch];
    }

    const string priority = "rvbgyo";
    string arranged;
    arranged.reserve(input.size());

    for (char ch : priority) {
        if (freq[ch] > 0) {
            arranged.append(static_cast<size_t>(freq[ch]), ch);
        }
    }

    return arranged;

}

int main(){
    string m = "gogggvgoygogooooygggvyvrovogrovgyooyyrgggovogvogroryvorrgorrovvogvgogvroygoygvvovvgvroygoyrgvovvgoovyyrrroyvovvogrgvoorgggoovoyvvoogggrvroogyryygyyrogroorgogrgvyrvooyvvoggvgoygroogrovrgygggoygovgvvyrvvvovovorgggooorgvvgrrgyvgyoyogvgoyyovgoyrvvogvyvovoovoogrvggoggoooyoorgorrgrrvyrvyyggorggoogyrgyoovrgrgogorgyoovvrrovooorrovvorrryrvvorryrvgggvogrorrvoroggovvggoovovgoygvgrvgooorvvooooyyoogvroyrgorggrggogyygogggggyrogygrvgrooovoooorvoyrovvgygororvvvvrovroygyogryoogyyogogvygyororrgvgrggorgggvvvogrygrroyvoorovrovvgorgvygrvvovoyvovggyovoygggovrooygggovggogvrgvgrooogooooyoovrrgggggoogvyorvorvgggggyroryogrrgryoyvrgvgorgogoogovyvvyggvgrgroyrvgggogovvvovgrvvgooogggyvrggyrovvggrvvgggrrrvgvgoorvgogvryrvorvrvgoyoogoovgvgyygggyvgvyggoogrvoogovoyryvvvvgvrogovyovorrorgggyvvvvvgyvgvrgyvggvyggrogogrogoyrogoogoyoyovygoggvrgogovoggyyrgogggrggvoorvyooogyorooggrvyyogryggogrovvgvyvgyooovggrgyrrgovvgyroovyovggvyygggrgvrrggvvyggvvoovvvrovyvvgvovogrgvgvogoyrvovvogovgyvroorvgyovoyvgoooorgogrooyg";

   // int res = day2(m);
    string re = rerrange(m);
    cout<<re << endl;
    int res = day2(re);
    cout<< res << endl;


}

