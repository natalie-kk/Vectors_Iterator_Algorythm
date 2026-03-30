//1.
//В контейнере типа vector хранится набор целых чисел.Використайте алгоритми для решения следующих задач :
//1.	Поиск минимального значения.
//2.	Поиск максимального значения.
//3.	Сортировка данных по убыванию.
//4.	Сортировка данных по возрастанию.
//5.	Увеличение значений в контейнере в певну кількість разів(множення)
//6.	Уменьшение значений в контейнере  в певну кількість разів(ділення).
//7.	Удаление элементов из контейнера равных искомому значению.
//
//2.
//
//1 Створити динамический массив з вашими  оцінками(умній указатель)
//2. Створити вектор і загнати у нього цей масив оцінок
//3. Додати в кінець ще оцінку за екзамен(способами copy / inserter / back_inserter 
//    / двома різними методами класу vector / insert_iterator / back_insert_iterator)
//4. Вставити в початок вектору массив оцінок за тести{ 12,11,12 }
//5. Вивести на екран трьома способами : через[] / at() / iterator  доступа
//
//3.  Виконати друге завдання на контейнері list<int>


#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <functional>//multiplies
using namespace std;

int main()
{
    srand(time(NULL));
    int size = 10;
    vector<int> vec;
    for (int i = 0; i < size; i++)
        vec.push_back(rand() % 12);
    ostream_iterator<int>out(cout, " ");
    cout << "Array: ";
    vector<int>::iterator it;
    for (it = vec.begin(); it < vec.end(); it++) {// -> i<vec.size()
        cout << *it << " ";
    }
    cout << endl;
    cout << "Find: ";
    int userNum;
    //cin >> userNum;
    //it = find(vec.begin(), vec.end(), userNum);
    //cout << "Index of the el: " << distance(vec.begin(), it) << endl;
    //cout << *it << endl;

    it = find(vec.begin(), vec.end(), max(vec.front(),vec.back()));
    cout << "Index of the max el: " << distance(vec.begin(), it) << endl;
    cout << *it << endl;
    //min
    auto min = *min_element(vec.begin(), vec.end()); 
    cout << "Min: " << min << "\n";
    auto max = *max_element(vec.begin(), vec.end());
    cout << "Max: " << max << "\n";
    //sort
    cout << "Sorted: ";
    sort(vec.begin(), vec.end());
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    cout << "Reverse: ";
    sort(vec.begin(), vec.end(), greater<int>());
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    //multiply
    //transform(vec.begin(), vec.end(), 2, it, multiplies<int>());
    //cout << "Multiplied: ";
    //for (it = vec.begin(); it < vec.end(); it++) {// -> i<vec.size()
    //    cout << *it << " ";
    //}

    vector<int> two(vec.size(), 2);
    cout << "Multiplied x2: ";
    transform(vec.begin(), vec.end(),two.begin(),vec.begin(), multiplies<int>());
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    //cout << "Two\n";
    //copy(two.begin(), two.end(), out);
    //cout << endl;
    int k = 2; 
    cout << "Devided /2: ";
    transform(vec.begin(), vec.end(), vec.begin(), [k](int x) { return divides <int>() (x, k); });
    //vector<int> vect(vec.size(), 0.5);
    //cout << "Devided /2: ";
    //transform(vec.begin(), vec.end(), vect.begin(), vec.begin(), multiplies<int>());
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    cout << "Remove value: ";
    cin >> userNum;
    it = find(vec.begin(), vec.end(), userNum);
    int index = distance(vec.begin(), it);
    vec.erase(vec.begin() + index);
    cout << "Value removed: ";
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    cout << endl;
    ///hw2
    cout << "Vector." << endl;
    vec.clear();
    size = 5;
    int *array = new int[size];
    int test[] = { 12,11,12 };
    for (int i = 0; i < size; i++)
        array[i] = rand() % 12;
    //vector<int>vec2(array, array + size);
    vec.assign(array, array + size);
    cout << "Scores: ";
    for (int i = 0; i < size; i++)
        cout << vec[i] << " ";
    cout << endl;
    back_insert_iterator<vector<int>>backit(vec);
    *backit = 12;//exam score
    cout << "Exam score #1: " << vec.back() << endl;
    back_inserter(vec) = 10;//exam score
    cout << "Exam score #2: " << vec.back() << endl;
    for (int i = 0; i < 3; i++) {
        inserter(vec, vec.begin() + i) = test[i];
    }
    cout << "Test scores: ";
    for (int i = 0; i < 3; i++) {
        cout << vec.at(i) << " ";
    }
    cout << endl;
    cout << "All scores: ";
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    delete[] array;
    //////hw3
    list<int> list1;
    //size = 5;
    //test[] = { 12,11,12 };
    array = new int[size];
    for (int i = 0; i < size; i++)
        array[i] = rand() % 12;
    cout << endl;
    list1.assign(array, array + size);
    //front_insert_iterator<list<int>> frontit(list1);
    //copy(list2.begin(), list2.end(), frontit);//will be reversed
    cout << "List." << endl;
    cout << "Scores: ";
    for (list<int>::iterator it = list1.begin(); it != list1.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;
    back_insert_iterator<list<int>> backIt(list1);
    *backIt = 11;
    cout << "Exam score #1: " << list1.back() << endl;
    back_inserter(list1) = 12;
    cout << "Exam score #2: " << list1.back() << endl;
    for (int i = 0; i < 3; ++i)
    {
        auto pos = next(list1.begin(), i);   // сдвиг на i шагов
        inserter(list1, pos) = test[i];
    }
    cout << "Test scores: ";
    for (list<int>::iterator it = list1.begin(); it != list1.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;
    cout << "All scores: ";
    copy(list1.begin(), list1.end(), out);
    cout << endl;
}

