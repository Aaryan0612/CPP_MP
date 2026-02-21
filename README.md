# Temperature Monitoring System (C++)

A simple console-based C++ program that records daily temperatures and prints a summary report.

## What It Does

- Prompts the user to choose a period:
  - `1` -> Week (`7` days)
  - `2` -> Month (`30` days)
  - `3` -> Custom (`1` to `31` days)
- Collects one temperature value per day.
- Computes and displays:
  - Maximum temperature
  - Minimum temperature
  - Average temperature

## Current Input Behavior (Exact)

- If the period choice is not `1`, `2`, or `3`, the program defaults to `7` days.
- If custom day count is outside `1..31`, the program defaults to `7` days.
- Temperatures are stored in a fixed array of size `31`.
- Temperatures are read as `float` and reported in `°C`.
- The program does not implement robust recovery for non-numeric input (`cin` fail states are not handled).

## File

- `weather.cpp` - full source code

## Build

Using `g++`:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -pedantic weather.cpp -o weather
```

## Run

```bash
./weather
```

## Example

```text
Temperature Monitoring System
1. Week (7 days)
2. Month (30 days)
3. Custom
Enter choice: 1
Day 1 temperature: 25
Day 2 temperature: 26
Day 3 temperature: 24
Day 4 temperature: 27
Day 5 temperature: 23
Day 6 temperature: 22
Day 7 temperature: 24

--- Temperature Report ---
Maximum Temperature: 27°C
Minimum Temperature: 22°C
Average Temperature: 24.4286°C
```

## Notes

- This project is focused on core control flow and array-based statistics in C++.
- A natural next improvement is adding strict input validation for non-numeric entries.
