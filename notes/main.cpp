#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <stack>
#include <queue>
#include <functional>
#include <set>
#include <map>
using namespace std;

// Pairs
void explainPairs(){
    pair<int, int> p = {1,3};
    cout<<p.first<<" "<<p.second<<"\n";

    pair<int, pair<int, int>> p1 = {1, {2,3}};
    cout<<p1.first<<" "<<p1.second.second<<" "<<p1.second.first<<"\n";

    pair<int, int> arr[] = {{1,2}, {2,3}, {3,4}};
    cout<<arr[1].second<<"\n";
}

// Vectors
void explainVector(){
    vector<int> v;
    v.push_back(1);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.emplace_back(2);

    vector<pair<int, int>> vec;
    vec.push_back({1,2});
    vec.emplace_back(1,2); //Same as push back, faster

    vector<int> v1(5,100);
    vector<int> v2(5);
    vector<int> v3(5, 20);
    vector<int> v4(v3); // copy of v3
    for (int i: v4){
        cout<<i<<" ";
    }

    vector<int>::iterator it = v.begin(); // v.begin() refers to memory, hence iterator points to the memory
    it++;
    cout<<"\n"<<*(it)<<"\n"; // * it - reference pointer

    it = it+2;
    cout<<*(it)<<"\n";

    vector<int>::iterator it1 = v.end();
    cout<<*(it1)<<"\n";
    // vector<int>::iterator it2 = v1.rend();
    // vector<int>::iterator it3 = v2.rbegin();

    for (vector<int>::iterator it = v.begin(); it!=v.end(); it++){
        cout<<*(it)<<" ";
    }
    cout<<"\n";
    for (auto it = v.begin(); it != v.end(); it++){
        cout<<*(it)<<" ";
    }

    v.erase(v.begin()+1); // Remove an element
    v.erase(v.begin()+2, v.begin()+4);
    cout<<"\n";

    for (auto it: v){
        cout<<it<<" ";
    }

    // Insert function
    vector<int> v7(2,100); // {100, 100}
    v7.insert(v7.begin(), 300); // {300, 100, 100}
    v7.insert(v7.begin()+1, 2, 10); // {300, 10, 10, 100, 100}

    vector<int> copy(2, 50);
    v7.insert(v.begin(), copy.begin(), copy.end()); // {50, 50, 300, 10, 10, 100, 100}

    cout<<"\n"<<v7.size()<<"\n";
    v7.pop_back();
    v1.swap(v2); // v1-> {30, 40}, v2-> {10, 20}
    v.clear(); // Erases entire vector
    cout<<v.empty()<<"\n"; 
}

void explainList(){
    list<int> ls;
    ls.push_back(2); // {2}
    ls.emplace_back(3); // {2, 3}
    ls.push_front(5); // {5, 2, 3}
    ls.emplace_front(2); // {2, 5, 2, 3}

    for (auto i: ls){
        cout<<i<<" ";
    }

    // Rest functions same as vector
}

void explainDeque(){
    deque<int> dq;
    dq.push_back(1);
    dq.emplace_back(2);
    dq.push_front(4);
    dq.emplace_front(5);

    dq.pop_back();
    dq.pop_front();

    // dq.back();
    // dq.front();
}

void explainStack(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.emplace(4);
    cout<<st.top()<<"\n";
    st.pop();
    cout<<st.top()<<"\n";
    cout<<st.size()<<"\n";
    cout<<st.empty();

    stack<int> st1, st2;
    st1.swap(st2);

}

void explainQueue(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.emplace(4);
    q.back() += 5;

    cout<<q.back()<<"\n";
    cout<<q.front()<<"\n";

    q.pop();
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << '\n';

}

void explainPQ(){
    priority_queue<int> pq;
    pq.push(5); // {5}
    pq.push(2); // {5, 2}
    pq.push(8); // {8, 5, 2}
    pq.emplace(10); // {10, 8, 5, 2}

    cout<<pq.top()<<"\n";
    pq.pop();
    cout<<pq.top()<<"\n";

    // Minimum Heap
    priority_queue<int, vector<int>, greater<int>> pq2;
    pq2.push(5); // {5}
    pq2.push(2); // {2, 5}
    pq2.push(8); // {2, 5, 8}
    pq2.emplace(10); // {2, 5, 8, 10}

    cout<<pq2.top()<<"\n";
}

void explainSet(){
    set<int> st; // Everything is stored in sorted order and unique, all operations are logn time
    st.insert(1);
    st.emplace(2);
    st.insert(2);
    st.insert(4);
    st.insert(3);

    // Functionality of insert in vector can also be used, that only increases efficiency

    auto it = st.find(3); // returns iterator
    auto it1 = st.find(6); // returns st.end()
    // For <C++20: use st.count()- returns 1 or 0

    st.erase(5); // take log time

    int cnt = st.count(1);

    auto it3 = st.find(3);
    st.erase(it3);

    // {1, 2, 3, 4, 5}
    auto it4 = st.find(2);
    auto it5 = st.find(4);
    st.erase(it4, it5); // after erase {1, 4, 5} [first, last)

    auto it6 = st.lower_bound(2);
    auto it7 = st.upper_bound(3);
}

void explainMultiSet(){
    // Everything same as set other it stores duplicates also
    multiset<int> ms;
    ms.insert(1); // {1}
    ms.insert(1); // {1, 1}
    ms.insert(1); // {1, 1, 1}

    ms.erase(1); // all 1's are erased

    int cnt = ms.count(1);

    // only a single one erased
    ms.erase(ms.find(1));
    // ms.erase(ms.find(1), ms.find(1)+2);

    // Unordered Set- lower bound and upper bound doesn't work, does not store in any particular order 
    // (hence time complexity a bit better other than collisions)

}

void explainMap(){
    // Map stores key in sorted order
    // Multimap you can store duplicate keys, rest same
    // Unordered map, no order, generally works in o(1) time, worst case O(n)
    map<int, int> mpp;
    map<int, pair<int, int>> mpp1;
    map<pair<int, int>, int> mpp2;

    mpp[1] = 2;
    mpp.insert({3, 1});
    mpp.insert({2, 2});
    for (auto it: mpp) cout<<it.first<<" "<<it.second<<"\n";

    auto it1 = mpp.count(3);
    cout<<it1;

}

int main(){
    // explainPairs();
    // explainVector();
    // explainList();
    // explainStack();
    // explainQueue();
    // explainPQ();
    // explainSet();
    // explainMultiSet();
    explainMap();
    return 0;
}