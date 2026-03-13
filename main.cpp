#include <bits/stdc++.h>
using namespace std;

int choice_of_month(){
    int choice;
    cout << "Enter the month number you want details about : " << endl;
    cin >> choice;

    return choice;
}

void list_of_items_1(map<string, vector<pair<string, int>>>& mon_exp, vector<string>& months){

    int choice = choice_of_month();
    auto& entries_for_par_month = mon_exp[months[choice-1]]; 
    int index = 1;
    cout << "Here is the list :- " << endl;

    for(auto a: entries_for_par_month){
        string items = a.first;
        cout << index << ") " << items << endl;
        index++; 
    }
}

void total_expense_in_par_month_2(map<string, vector<pair<string, int>>>& mon_exp, vector<string>& months){

    int choice = choice_of_month();
    int sum = 0;
    auto& price_of_an_item = mon_exp[months[choice-1]];

    for(auto price : price_of_an_item){
        sum += price.second;
    }

    cout << "The sum of expense for " << months[choice-1] << " is " << sum << "." << endl;
}

bool cmp(pair<string, int> a, pair<string, int> b){
    return a.second < b.second;
}

void list_arr_in_asc_3(map<string, vector<pair<string, int>>>& mon_exp, vector<string>& months){

    int choice = choice_of_month();
    auto& price_of_an_item = mon_exp[months[choice-1]];
    sort(price_of_an_item.begin(), price_of_an_item.end(), cmp);
    int index = 1;
    cout << "Here is the list in ascending order according to their price :- " << endl;

    for(auto a: price_of_an_item){
        string items = a.first;
        int price = a.second;
        cout << index << ") " << items << " : " << price << endl;
        index++; 
    }
}

void budget_comparison_4(map<string, vector<pair<string, int>>>& mon_exp, vector<string>& months, map<string,int>& budget){

    int choice = choice_of_month();
    int sum = 0;
    auto& price_of_an_item = mon_exp[months[choice-1]];

    for(auto price : price_of_an_item){
        sum += price.second;
    }

    int difference_in_costing = abs(budget[months[choice-1]] - sum);
    if(budget[months[choice-1]] > sum){
        cout << "CONGRATULATIONS!! You saved this month. Your savings are: " << difference_in_costing << endl;
    }
    else if(budget[months[choice-1]] == sum){
        cout << "You were on the edge! The budget exactly fitted for " << months[choice-1] << "." << endl;
    }
    else{
        cout << "ALERT!! You are on loss this month. The amount is: " << (-1)*(difference_in_costing) << endl;
    }
}

void total_expense_5(map<string, vector<pair<string, int>>>& mon_exp, int& count_of_month, vector<string>& months){

    int sum = 0;

    for(int i = 0; i < count_of_month; i++){
        auto& price_of_an_item = mon_exp[months[i]];
        for(auto price : price_of_an_item){
            sum += price.second; 
        }
    } 

    cout << "The total expense for all months is :- " << sum << endl;
}

void avg_of_all_months_6(map<string, vector<pair<string, int>>>& mon_exp, vector<string>& months, map<string,int>& budget){

    int savings = 0;
    for(int i = 0; i < months.size(); i++){
        int sum = 0;
        auto& price_of_an_item = mon_exp[months[i]];
        for(auto price : price_of_an_item){
            sum += price.second;
        }
        savings += budget[months[i]] - sum;
        }

    if(months.empty()){
        cout << "Data is not available" << endl;
        return;
    }

    int count_of_month = months.size();
    double average = (double)savings/count_of_month;

    if(average > 0){
        cout << "CONGRATULATIONS!! You should to maintain this habit. Your average savings is : " << average << "." << endl;
    }
    else if(average == 0){
        cout << "You are on a very tight budget. Your expense and budget are neck-to-neck." << endl;
    }
    else{
        cout << "ALERT!! You must reduce your expenses. Your average monthly loss is : " << (-1)*(average) << endl;
    }
}

void search_for_a_par_item_7(map<string, vector<pair<string, int>>>& mon_exp, vector<string>& months){

    string par_item;
    cout << "Enter the item you want to search : ";

    if(cin.peek() == '\n'){
        cin.ignore(); 
    }

    getline(cin, par_item);
    string name_of_par_item;
    int price_of_par_item;
    int count = 0;

    for(int i = 0; i < months.size(); i++){
        auto& month = mon_exp[months[i]];

        for(auto& pair_acc: month){
            if(pair_acc.first == par_item){
                count++;
                name_of_par_item = pair_acc.first;
                price_of_par_item = pair_acc.second;
            }
        }
    }

    if(count > 0){
        cout << "Your item name is " << name_of_par_item << " and it's price is " << price_of_par_item << "." << endl;
    }
    else{
        cout << "NO ITEM FOUND" << endl;
    }
}

void all_functions(map<string, vector<pair<string, int>>>& mon_exp, int& count_of_month, vector<string>& months, map<string, int>& budget){

    bool continue_the_menu = true;
    while(continue_the_menu){
        cout << "If you want the list of items purchased in a particular month enter : 1" << endl;
        cout << "If you want the total expense of items purchased in a particular month enter : 2" << endl;
        cout << "If you want the items of list arranged in ascending order according to their prices in a particular month enter : 3" << endl;
        cout << "If you want the budget and your savings in a particular month enter : 4"<< endl;
        cout << "If you want the total expense of all months enter : 5" << endl;
        cout << "If you want the average savings of all months enter : 6" << endl;
        cout << "To search for a particular item enter : 7" << endl;
        
        int choice_of_func;
        cin >> choice_of_func;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch(choice_of_func){
            case 1: {
                list_of_items_1(mon_exp, months);
                break; 
            }
            case 2: {
                total_expense_in_par_month_2(mon_exp, months);
                break; 
            }
            case 3: {
                list_arr_in_asc_3(mon_exp, months);
                break;
            }
            case 4: {
                budget_comparison_4(mon_exp, months, budget);
                break;
            }
            case 5: {
                total_expense_5(mon_exp, count_of_month, months);
                break;
            }
            case 6: {
                avg_of_all_months_6( mon_exp, months, budget); 
                break;
            }
            case 7: {
                search_for_a_par_item_7(mon_exp, months);
                break;
            }
            default: {
                cout << "Please enter a correct number" << endl;
                break; 
            }
        }

        string choice_of_menu;
        cout << "Do you want to continue with the menu? (YES/NO) : ";
        cin >> choice_of_menu;
        if(choice_of_menu != "YES"){
            continue_the_menu = false; 
        }
    }

    cout << "THANK YOU FOR YOUR TIME WITH Arijeet Mukherjee" << endl;
    cout << "A small project in C++" << endl;
}

string getSuffix(int n){

        if(n >= 11 && n <= 13){
            return "th";
        }

        switch(n%10){
            case 1: {
                return "st";
            }
            case 2: {
                return "nd";
            }
            case 3: {
                return "rd";
            }
            default: {
                return "th";
            }
        }
    }

int main(){

    cout << "Welcome to the expense tracker!!" << endl;
    cout << "You will be smoothly guided here by just adding your monthly list of items and budget!!" << endl;
    cout << endl;

    int count_of_month;
    cout << "Enter the number of months you want to add to your expense tracker" << " : ";
    cin >> count_of_month;

    vector<string> months;
    for(int i = 0; i < count_of_month; i++){
        cout << "Enter the month's name you want to add : ";

        string month_name;
        cin >> month_name;
        months.push_back(month_name);
    }

    int no_of_items;

    map<string, vector<pair<string, int>>> mon_exp;

    map<string, int> budget;

    for(int j = 0; j < count_of_month; j++){
        mon_exp[months[j]];
        budget[months[j]];
        cout << "Enter the budget you want for " << months[j] << ": ";
        int budget_month;
        cin >>  budget_month;

        budget[months[j]] = budget_month;
        cout << "Enter the expenses for " << months[j] << " month :- " << endl;
        cout << "Enter the number of items you want to add to the " << months[j] << "'s list" << " : ";
        cin >> no_of_items; 
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

        for(int i = 1; i <= no_of_items; i++){
            cout << "Enter your " << i << getSuffix(i) << " item" << " : ";
            string s;
            getline(cin, s);
            cout << "Enter your " << i << getSuffix(i) << " item's expense : ";
            int k;
            cin >> k;
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

            mon_exp[months[j]].push_back({s, k});
            cout << endl; 
        }   
    }

    all_functions(mon_exp, count_of_month, months, budget);

    return 0;
}