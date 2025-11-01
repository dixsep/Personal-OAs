//
// Created by Saluvaji Vishal on 01/11/25.
//

#include <bits/stdc++.h>
using namespace std;

class Node{
public:

    int val;
    Node* next;

    Node(int val, Node* next = nullptr){

        this -> val = val;
        this -> next = next;
    }
};

auto cmp1 = [] (double a, double b) -> bool{
    return a > b;
};

auto cmp2 = [] (double a, double b) -> bool{
    return a < b;
};

priority_queue < double, vector < double >, decltype(cmp1) > sell;
priority_queue < double, vector < double >, decltype(cmp2) > buy;

unordered_map < double, pair < Node*, Node* > > sell_price_to_node;
unordered_map < double, pair < Node* , Node* > > buy_price_to_node;


void place_buy(double price, int quantity){

    // check in sell
    while(!sell.empty() && sell.top() <= price){

        double sell_price = sell.top();
        auto &start = sell_price_to_node[sell_price].first;

        while(start && quantity){
            if(start -> val <= quantity){
                quantity -= start -> val;
                Node* next = start -> next;
                //start = start -> next;
                delete start;
                start = next;

            } else {
                start -> val -= quantity;
                quantity = 0;
            }
        }

        if(start == nullptr){
            sell_price_to_node.erase(sell_price);
            sell.pop();
        }
        if(quantity == 0){
            break;
        }
    }

    if(quantity != 0){
        // push to buy
        if(buy_price_to_node.find(price) == buy_price_to_node.end()){
            Node* head = new Node(quantity);
            buy_price_to_node[price] = make_pair(head, head);
            buy.push(price);
        } else {
            auto &end = buy_price_to_node[price].second;
            end -> next = new Node(quantity);
            end = end -> next;
        }
    }
}

void place_sell(double price, int quantity){

    // check in buy

    // push to sell
}

// ORDER BOOK IMPLEMENTATION

int main() {

    // Assuming ticker is fixed.
}