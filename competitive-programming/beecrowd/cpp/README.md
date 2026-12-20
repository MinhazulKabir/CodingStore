# beecrowd C++17 Solutions

A collection of **115** portable C++17 competitive programming solutions for **[beecrowd](https://judge.beecrowd.com/en)** *(formerly URI Online Judge)*, organized by category.

- **Portability:** Zero GCC-only `<bits/stdc++.h>` headers — every file uses minimal standard C++17 headers (`<cstdio>`, `<iostream>`, `<cmath>`, `<cstdlib>`, `<string>`, `<algorithm>`) and compiles cleanly with **0 warnings** on both **macOS Apple Clang** and **Linux GCC**.
- **Style:** Uniform 4-space indentation, explicit `std::` qualifiers, K&R braces, and header comments linking each problem.

---

## Compilation & Verification

```bash
# Compile & run a single solution
c++ -std=c++17 -O2 -Wall -Wextra -Wpedantic beginner/1001_extremely_basic.cpp -o solution
./solution

# Compile all 115 solutions and run regression tests from repository root
make verify-beecrowd
```

---

## Category Breakdown

| Category | Folder | Count |
| :--- | :--- | :---: |
| Beginner | [`beginner/`](beginner/) | 99 |
| Ad-Hoc | [`ad-hoc/`](ad-hoc/) | 10 |
| Mathematics | [`mathematics/`](mathematics/) | 5 |
| Strings | [`strings/`](strings/) | 1 |
| **Total** | | **115** |

---

## Engineering Updates (December 2026)

- **Portable C++17 headers:** Replaced all 88 `#include <bits/stdc++.h>` occurrences with standard headers so 115/115 compile on macOS Apple Clang and Linux GCC.
- **Edge-case & bug fixes:** Fixed `1043` (NaN triangle check), `1045` (equilateral/isosceles emitted on invalid triangles + float epsilon), `1047` (double output & missing case), `1051` (tax bracket gaps), `1052` (clean lookup table), `1103` (total-minute wrap), `1154` (zero-count division), `1164` (`0` perfect check), `1165` & `1221` (overflow-safe `i <= x / i` trial division), `1168` (`std::string` + segment table), `1176` (precomputed `unsigned long long`), `1180` (uninitialized `k` & `low=0` bug), and `1987` (arbitrary-length digit string).
- **Precision & cleanliness:** Upgraded `1015` (`std::hypot`), `1021` (clean denomination loop), `1041`/`1048`/`1094`/`1170` (`double`), `1049` (explicit `<string>`), and `1009` (`%99s` width guard).

---

## Learning Resources

- **C++ Reference:** [cppreference.com](https://en.cppreference.com/)
- **Programiz:** [Learn C Programming](https://www.programiz.com/c-programming) | [Learn C++ Programming](https://www.programiz.com/cpp-programming)
- **GeeksforGeeks:** [C Programming Language](https://www.geeksforgeeks.org/c-programming-language/)

---

## Problem Index

| ID | Problem Title | Category | Solution File | Problem Link |
| :---: | :--- | :--- | :--- | :--- |
| 1001 | Extremely Basic | Beginner | [1001_extremely_basic.cpp](beginner/1001_extremely_basic.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1001) |
| 1002 | Area of a Circle | Beginner | [1002_area_of_a_circle.cpp](beginner/1002_area_of_a_circle.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1002) |
| 1003 | Simple Sum | Beginner | [1003_simple_sum.cpp](beginner/1003_simple_sum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1003) |
| 1004 | Simple Product | Beginner | [1004_simple_product.cpp](beginner/1004_simple_product.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1004) |
| 1005 | Average 1 | Beginner | [1005_average_1.cpp](beginner/1005_average_1.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1005) |
| 1006 | Average 2 | Beginner | [1006_average_2.cpp](beginner/1006_average_2.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1006) |
| 1007 | Difference | Beginner | [1007_difference.cpp](beginner/1007_difference.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1007) |
| 1008 | Salary | Beginner | [1008_salary.cpp](beginner/1008_salary.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1008) |
| 1009 | Salary with Bonus | Beginner | [1009_salary_with_bonus.cpp](beginner/1009_salary_with_bonus.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1009) |
| 1010 | Simple Calculate | Beginner | [1010_simple_calculate.cpp](beginner/1010_simple_calculate.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1010) |
| 1011 | Sphere | Beginner | [1011_sphere.cpp](beginner/1011_sphere.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1011) |
| 1012 | Area | Beginner | [1012_area.cpp](beginner/1012_area.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1012) |
| 1013 | The Greatest | Beginner | [1013_the_greatest.cpp](beginner/1013_the_greatest.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1013) |
| 1014 | Consumption | Beginner | [1014_consumption.cpp](beginner/1014_consumption.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1014) |
| 1015 | Distance Between Two Points | Beginner | [1015_distance_between_two_points.cpp](beginner/1015_distance_between_two_points.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1015) |
| 1016 | Distance | Beginner | [1016_distance.cpp](beginner/1016_distance.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1016) |
| 1017 | Fuel Spent | Beginner | [1017_fuel_spent.cpp](beginner/1017_fuel_spent.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1017) |
| 1018 | Banknotes | Beginner | [1018_banknotes.cpp](beginner/1018_banknotes.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1018) |
| 1019 | Time Conversion | Beginner | [1019_time_conversion.cpp](beginner/1019_time_conversion.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1019) |
| 1020 | Age in Days | Beginner | [1020_age_in_days.cpp](beginner/1020_age_in_days.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1020) |
| 1021 | Banknotes and Coins | Beginner | [1021_banknotes_and_coins.cpp](beginner/1021_banknotes_and_coins.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1021) |
| 1035 | Selection Test 1 | Beginner | [1035_selection_test_1.cpp](beginner/1035_selection_test_1.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1035) |
| 1036 | Bhaskara's Formula | Beginner | [1036_bhaskaras_formula.cpp](beginner/1036_bhaskaras_formula.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1036) |
| 1037 | Interval | Beginner | [1037_interval.cpp](beginner/1037_interval.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1037) |
| 1038 | Snack | Beginner | [1038_snack.cpp](beginner/1038_snack.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1038) |
| 1041 | Coordinates of a Point | Beginner | [1041_coordinates_of_a_point.cpp](beginner/1041_coordinates_of_a_point.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1041) |
| 1042 | Simple Sort | Beginner | [1042_simple_sort.cpp](beginner/1042_simple_sort.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1042) |
| 1043 | Triangle | Beginner | [1043_triangle.cpp](beginner/1043_triangle.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1043) |
| 1044 | Multiples | Beginner | [1044_multiples.cpp](beginner/1044_multiples.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1044) |
| 1045 | Triangle Types | Beginner | [1045_triangle_types.cpp](beginner/1045_triangle_types.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1045) |
| 1046 | Game Time | Beginner | [1046_game_time.cpp](beginner/1046_game_time.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1046) |
| 1047 | Game Time with Minutes | Beginner | [1047_game_time_with_minutes.cpp](beginner/1047_game_time_with_minutes.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1047) |
| 1048 | Salary Increase | Beginner | [1048_salary_increase.cpp](beginner/1048_salary_increase.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1048) |
| 1049 | Animal | Beginner | [1049_animal.cpp](beginner/1049_animal.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1049) |
| 1050 | DDD | Beginner | [1050_ddd.cpp](beginner/1050_ddd.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1050) |
| 1051 | Taxes | Beginner | [1051_taxes.cpp](beginner/1051_taxes.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1051) |
| 1052 | Month | Beginner | [1052_month.cpp](beginner/1052_month.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1052) |
| 1059 | Even Numbers | Beginner | [1059_even_numbers.cpp](beginner/1059_even_numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1059) |
| 1060 | Positive Numbers | Beginner | [1060_positive_numbers.cpp](beginner/1060_positive_numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1060) |
| 1064 | Positives and Average | Beginner | [1064_positives_and_average.cpp](beginner/1064_positives_and_average.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1064) |
| 1065 | Even Between five Numbers | Beginner | [1065_even_between_five_numbers.cpp](beginner/1065_even_between_five_numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1065) |
| 1066 | Even, Odd, Positive and Negative | Beginner | [1066_even_odd_positive_and_negative.cpp](beginner/1066_even_odd_positive_and_negative.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1066) |
| 1067 | Odd Numbers | Beginner | [1067_odd_numbers.cpp](beginner/1067_odd_numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1067) |
| 1070 | Six Odd Numbers | Beginner | [1070_six_odd_numbers.cpp](beginner/1070_six_odd_numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1070) |
| 1071 | Sum of Consecutive Odd Numbers I | Beginner | [1071_sum_of_consecutive_odd_numbers_i.cpp](beginner/1071_sum_of_consecutive_odd_numbers_i.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1071) |
| 1072 | Interval 2 | Beginner | [1072_interval_2.cpp](beginner/1072_interval_2.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1072) |
| 1073 | Even Square | Beginner | [1073_even_square.cpp](beginner/1073_even_square.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1073) |
| 1074 | Even or Odd | Beginner | [1074_even_or_odd.cpp](beginner/1074_even_or_odd.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1074) |
| 1075 | Remaining 2 | Beginner | [1075_remaining_2.cpp](beginner/1075_remaining_2.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1075) |
| 1078 | Multiplication Table | Beginner | [1078_multiplication_table.cpp](beginner/1078_multiplication_table.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1078) |
| 1079 | Weighted Averages | Beginner | [1079_weighted_averages.cpp](beginner/1079_weighted_averages.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1079) |
| 1080 | Highest and Position | Beginner | [1080_highest_and_position.cpp](beginner/1080_highest_and_position.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1080) |
| 1094 | Experiments | Beginner | [1094_experiments.cpp](beginner/1094_experiments.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1094) |
| 1095 | Sequence IJ 1 | Beginner | [1095_sequence_ij_1.cpp](beginner/1095_sequence_ij_1.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1095) |
| 1096 | Sequence IJ 2 | Beginner | [1096_sequence_ij_2.cpp](beginner/1096_sequence_ij_2.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1096) |
| 1097 | Sequence IJ 3 | Beginner | [1097_sequence_ij_3.cpp](beginner/1097_sequence_ij_3.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1097) |
| 1099 | Sum of Consecutive Odd Numbers II | Beginner | [1099_sum_of_consecutive_odd_numbers_ii.cpp](beginner/1099_sum_of_consecutive_odd_numbers_ii.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1099) |
| 1101 | Sequence of Numbers and Sum | Beginner | [1101_sequence_of_numbers_and_sum.cpp](beginner/1101_sequence_of_numbers_and_sum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1101) |
| 1103 | Alarm Clock | Ad-Hoc | [1103_alarm_clock.cpp](ad-hoc/1103_alarm_clock.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1103) |
| 1113 | Ascending and Descending | Beginner | [1113_ascending_and_descending.cpp](beginner/1113_ascending_and_descending.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1113) |
| 1114 | Fixed Password | Beginner | [1114_fixed_password.cpp](beginner/1114_fixed_password.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1114) |
| 1115 | Quadrant | Beginner | [1115_quadrant.cpp](beginner/1115_quadrant.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1115) |
| 1116 | Dividing X by Y | Beginner | [1116_dividing_x_by_y.cpp](beginner/1116_dividing_x_by_y.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1116) |
| 1117 | Score Validation | Beginner | [1117_score_validation.cpp](beginner/1117_score_validation.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1117) |
| 1132 | Multiples of 13 | Beginner | [1132_multiples_of_13.cpp](beginner/1132_multiples_of_13.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1132) |
| 1133 | Rest of a Division | Beginner | [1133_rest_of_a_division.cpp](beginner/1133_rest_of_a_division.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1133) |
| 1134 | Type of Fuel | Beginner | [1134_type_of_fuel.cpp](beginner/1134_type_of_fuel.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1134) |
| 1142 | PUM | Beginner | [1142_pum.cpp](beginner/1142_pum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1142) |
| 1143 | Squared and Cubic | Beginner | [1143_squared_and_cubic.cpp](beginner/1143_squared_and_cubic.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1143) |
| 1144 | Logical Sequence | Beginner | [1144_logical_sequence.cpp](beginner/1144_logical_sequence.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1144) |
| 1145 | Logical Sequence 2 | Beginner | [1145_logical_sequence_2.cpp](beginner/1145_logical_sequence_2.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1145) |
| 1146 | Growing Sequences | Beginner | [1146_growing_sequences.cpp](beginner/1146_growing_sequences.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1146) |
| 1149 | Summing Consecutive Integers | Beginner | [1149_summing_consecutive_integers.cpp](beginner/1149_summing_consecutive_integers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1149) |
| 1151 | Easy Fibonacci | Beginner | [1151_easy_fibonacci.cpp](beginner/1151_easy_fibonacci.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1151) |
| 1153 | Simple Factorial | Beginner | [1153_simple_factorial.cpp](beginner/1153_simple_factorial.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1153) |
| 1154 | Ages | Beginner | [1154_ages.cpp](beginner/1154_ages.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1154) |
| 1155 | S Sequence | Beginner | [1155_s_sequence.cpp](beginner/1155_s_sequence.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1155) |
| 1156 | S Sequence II | Beginner | [1156_s_sequence_ii.cpp](beginner/1156_s_sequence_ii.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1156) |
| 1157 | Divisors I | Beginner | [1157_divisors_i.cpp](beginner/1157_divisors_i.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1157) |
| 1158 | Sum of Consecutive Odd Numbers III | Beginner | [1158_sum_of_consecutive_odd_numbers_iii.cpp](beginner/1158_sum_of_consecutive_odd_numbers_iii.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1158) |
| 1159 | Sum of Consecutive Even Numbers | Beginner | [1159_sum_of_consecutive_even_numbers.cpp](beginner/1159_sum_of_consecutive_even_numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1159) |
| 1161 | Factorial Sum | Mathematics | [1161_factorial_sum.cpp](mathematics/1161_factorial_sum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1161) |
| 1164 | Perfect Number | Beginner | [1164_perfect_number.cpp](beginner/1164_perfect_number.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1164) |
| 1165 | Prime Number | Beginner | [1165_prime_number.cpp](beginner/1165_prime_number.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1165) |
| 1168 | LED | Strings | [1168_led.cpp](strings/1168_led.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1168) |
| 1170 | Blobs | Mathematics | [1170_blobs.cpp](mathematics/1170_blobs.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1170) |
| 1172 | Array Replacement I | Beginner | [1172_array_replacement_i.cpp](beginner/1172_array_replacement_i.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1172) |
| 1173 | Array fill I | Beginner | [1173_array_fill_i.cpp](beginner/1173_array_fill_i.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1173) |
| 1174 | Array Selection I | Beginner | [1174_array_selection_i.cpp](beginner/1174_array_selection_i.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1174) |
| 1175 | Array change I | Beginner | [1175_array_change_i.cpp](beginner/1175_array_change_i.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1175) |
| 1176 | Fibonacci Array | Beginner | [1176_fibonacci_array.cpp](beginner/1176_fibonacci_array.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1176) |
| 1177 | Array Fill II | Beginner | [1177_array_fill_ii.cpp](beginner/1177_array_fill_ii.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1177) |
| 1178 | Array Fill III | Beginner | [1178_array_fill_iii.cpp](beginner/1178_array_fill_iii.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1178) |
| 1180 | Lowest Number and Position | Beginner | [1180_lowest_number_and_position.cpp](beginner/1180_lowest_number_and_position.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1180) |
| 1197 | Back to High School Physics | Mathematics | [1197_back_to_high_school_physics.cpp](mathematics/1197_back_to_high_school_physics.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1197) |
| 1198 | Hashmat the Brave Warrior | Mathematics | [1198_hashmat_the_brave_warrior.cpp](mathematics/1198_hashmat_the_brave_warrior.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1198) |
| 1221 | Fast Prime Number | Mathematics | [1221_fast_prime_number.cpp](mathematics/1221_fast_prime_number.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1221) |
| 1329 | Head or Tail | Ad-Hoc | [1329_head_or_tail.cpp](ad-hoc/1329_head_or_tail.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1329) |
| 1387 | Og | Ad-Hoc | [1387_og.cpp](ad-hoc/1387_og.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1387) |
| 1397 | Game of The Greatest | Ad-Hoc | [1397_game_of_the_greatest.cpp](ad-hoc/1397_game_of_the_greatest.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1397) |
| 1467 | Zero or One | Ad-Hoc | [1467_zero_or_one.cpp](ad-hoc/1467_zero_or_one.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1467) |
| 1534 | Array 123 | Beginner | [1534_array_123.cpp](beginner/1534_array_123.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1534) |
| 1542 | Reading Books | Ad-Hoc | [1542_reading_books.cpp](ad-hoc/1542_reading_books.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1542) |
| 1564 | Brazil World Cup | Beginner | [1564_brazil_world_cup.cpp](beginner/1564_brazil_world_cup.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1564) |
| 1585 | Making Kites | Ad-Hoc | [1585_making_kites.cpp](ad-hoc/1585_making_kites.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1585) |
| 1589 | Bob Conduit | Beginner | [1589_bob_conduit.cpp](beginner/1589_bob_conduit.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1589) |
| 1759 | Ho Ho Ho | Beginner | [1759_ho_ho_ho.cpp](beginner/1759_ho_ho_ho.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1759) |
| 1796 | Brazilian Economy | Ad-Hoc | [1796_brazilian_economy.cpp](ad-hoc/1796_brazilian_economy.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1796) |
| 1866 | Bill | Beginner | [1866_bill.cpp](beginner/1866_bill.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1866) |
| 1943 | Top N | Ad-Hoc | [1943_top_n.cpp](ad-hoc/1943_top_n.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1943) |
| 1959 | Regular Simple Polygons | Beginner | [1959_regular_simple_polygons.cpp](beginner/1959_regular_simple_polygons.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1959) |
| 1985 | MacPRONALTS | Beginner | [1985_macpronalts.cpp](beginner/1985_macpronalts.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1985) |
| 1987 | Divisibility by 3 | Ad-Hoc | [1987_divisibility_by_3.cpp](ad-hoc/1987_divisibility_by_3.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1987) |
| 2003 | Sunday Morning | Beginner | [2003_sunday_morning.cpp](beginner/2003_sunday_morning.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/2003) |
| 2006 | Identifying Tea | Beginner | [2006_identifying_tea.cpp](beginner/2006_identifying_tea.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/2006) |
