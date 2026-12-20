# 02. Structures in C (সি প্রোগ্রামিং-এ স্ট্রাকচার)

**Structure** হলো একটি **user-defined data type**, যার মাধ্যমে ভিন্ন ভিন্ন ডেটা টাইপের (যেমন: `char[]`, `int`, `float`) ভেরিয়েবলকে একটি একক গ্রুপে রাখা যায়।

---

## স্ট্রাকচার লেখার নিয়ম

1. স্ট্রাকচার শুরু করার আগে `struct` কীওয়ার্ড লিখতে হয়।
2. স্ট্রাকচারের নাম লিখে দ্বিতীয় বন্ধনী `{ ... }` এর ভেতরে মেম্বার ভেরিয়েবলগুলো ডিক্লেয়ার করতে হয়।
3. বন্ধনী শেষ হলে অবশ্যই একটি সেমিকোলন (`;`) দিতে হয়।

```c
struct employee {
    char name[100];
    char post[20];
    float salary;
};
```

---

## উদাহরণ কোড (Employee Record Array)

এই নোটের সম্পূর্ণ রান করার মতো কোডটি এখানে পাওয়া যাবে:
- [employee_struct.c](../../programs/c/structures/employee_struct.c)

### কম্পাইল ও রান করার নিয়ম
```bash
cc -std=c11 -O2 -Wall -Wextra -Wpedantic computer-science/programs/c/structures/employee_struct.c -o employee_struct
./employee_struct
```
