# Knapsack Greedy Caloricity

Жадный алгоритм для задачи о рюкзаке.
Идейно сортировать предметы по калорийности `value / weight`, затем идём по этому порядку и кладём в рюкзак каждый предмет, который помещается по весу(простой алгоритм частично который я кстати применял в прошлых проктах).
Cравнение этого алгоритма проводилось с предыдущими решениями: локальным поиском, генетическим алгоритмом и ветвями/границами.
https://github.com/AVEREMINS/Knapsack_Genetic
https://github.com/AVEREMINS/knapsack_BranchBound
https://github.com/AVEREMINS/Knapsack_task
## Примерный вид каждого файла со входными данными
```text
N W
value_1 weight_1
...
value_N weight_N
```
По итогу результаты такие:
Жадный по калорийности = Самый быстрый, но качество зависит от структуры теста и может заметно проигрывать(если тесты неудобные).
Локальный поиск = Обычно даёт лучшее качество, чем жадный, но работает дольше(так как все перебирает).
Генетический = Ближе к лучшим значениям, но дороже по времени.
Branch&Bound = Даёт точный ответ, но по времени может быть в любой категории.
Для быстрых оценок можно брать жадный алгоритм(где важна только скорость), для качества локальный поиск или генетику. А B&B полезен как контроль качества ответа на умеренных тестах.
## Файлы
- `Item.h` - структура предмета (основа)
- `Answer.h` - передача и хранение ответа по аналогии с прошлыми проектами
- `InputReader.h/.cpp` - чтение из файлов входных данных
- `GreedyCaloricitySolver.h/.cpp` - жадный алгоритм частично основанный на прошлых моих файлах
https://github.com/AVEREMINS/Knapsack_Genetic
https://github.com/AVEREMINS/knapsack_BranchBound
https://github.com/AVEREMINS/Knapsack_task
- `OutputWriter.h/.cpp` - вывод ответа
- `main.cpp` - связывает всё вместе

## Компиляция в VSC
```powershell
g++ -std=c++17 -O2 main.cpp InputReader.cpp GreedyCaloricitySolver.cpp OutputWriter.cpp -o greedy.exe
```
##Запуск в VSC:
```powershell
Get-Content .\FileName.txt | .\greedy.exe
```