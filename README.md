<div align="center">

# 🎓 Student Management System (C++)

### A clean, menu-driven console application built with core C++ fundamentals

![C++](https://img.shields.io/badge/C++-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20Linux%20%7C%20macOS-blue?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)
![Type](https://img.shields.io/badge/Type-Console%20App-orange?style=for-the-badge)

![Repo Size](https://img.shields.io/github/repo-size/salikhussain593-code/student-management-system-cpp?style=flat-square)
![Last Commit](https://img.shields.io/github/last-commit/salikhussain593-code/student-management-system-cpp?style=flat-square)
![Stars](https://img.shields.io/github/stars/salikhussain593-code/student-management-system-cpp?style=flat-square)
![Forks](https://img.shields.io/github/forks/salikhussain593-code/student-management-system-cpp?style=flat-square)
![Issues](https://img.shields.io/github/issues/salikhussain593-code/student-management-system-cpp?style=flat-square)
![Top Language](https://img.shields.io/github/languages/top/salikhussain593-code/student-management-system-cpp?style=flat-square)

**Built by [Salik Hussain](https://github.com/salikhussain593-code) · BS Computer Science · Iqra University Islamabad**

</div>

---

## 📌 Overview

This project is a **menu-driven Student Management System** written in C++ for the *Programming Fundamentals* course at Iqra University Islamabad (H-9 Campus).

It uses only core fundamentals: variables, `switch`, `do-while`, `for`, `if-else` and `bool` flags. It deliberately avoids arrays, functions, classes, structs and file handling, as the assignment requires.

## ✨ Features

| # | Feature | Description |
|---|---------|-------------|
| 1 | ➕ Add Student | Enter ID, name and marks of 3 subjects |
| 2 | 📄 Display Student | Shows ID, name, marks, total and average |
| 3 | 🏆 Calculate Grade | Grade A to F from the average marks |
| 4 | ✅ Pass / Fail | Pass if the average is 50 or above |
| 5 | 🔍 Search Student | Look up a student by ID |
| 6 | 🚪 Exit | Safely closes the program |

## 🧠 Concepts Used

![switch](https://img.shields.io/badge/switch--case-menu-blue?style=flat-square)
![do-while](https://img.shields.io/badge/do--while-loop-blue?style=flat-square)
![for](https://img.shields.io/badge/for-loop-blue?style=flat-square)
![if-else](https://img.shields.io/badge/if--else-conditions-blue?style=flat-square)
![bool](https://img.shields.io/badge/bool-flag-blue?style=flat-square)
![string](https://img.shields.io/badge/string-input-blue?style=flat-square)

## 🔄 Program Flow

```mermaid
flowchart TD
    A([Start]) --> B[Show Menu]
    B --> C{Enter Choice}
    C -->|1| D[Add Student]
    C -->|2| E[Display Student]
    C -->|3| F[Calculate Grade]
    C -->|4| G[Check Pass or Fail]
    C -->|5| H[Search by ID]
    C -->|6| I([Exit])
    C -->|Other| J[Invalid Choice]
    D --> B
    E --> B
    F --> B
    G --> B
    H --> B
    J --> B
```

## 📊 Grading Scale

| Average Marks | Grade |
|---------------|-------|
| 90 – 100 | A |
| 80 – 89 | B |
| 70 – 79 | C |
| 60 – 69 | D |
| Below 60 | F |

> Pass mark: average of **50 or above**.

## 🚀 How to Run

### Option 1: Online GDB (no install)
1. Open [onlinegdb.com/online_c++_compiler](https://www.onlinegdb.com/online_c++_compiler)
2. Paste the code from `main.cpp`
3. Click **Run**

### Option 2: Terminal (g++)
```bash
git clone https://github.com/salikhussain593-code/student-management-system-cpp.git
cd student-management-system-cpp
g++ main.cpp -o student_system
./student_system        # Windows: student_system.exe
```

### Option 3: VS Code
Open the folder, install the C/C++ extension, then press `Ctrl + F5`.

## 🖥️ Sample Output

```
=========== STUDENT MANAGEMENT SYSTEM ===========
1. Add Student
2. Display Student Information
3. Calculate Marks and Grade
4. Check Pass or Fail
5. Search Student
6. Exit

Enter your choice: 1

Enter Student ID: 101
Enter Student Name: Salik
Enter Marks of Three Subjects:
Biology: 85
Physics: 90
Chemistry: 80

Student Added Successfully!

Enter your choice: 3

Grade: B
```

## ⚠️ Limitations (by design)

- Stores **one student at a time** because arrays are not allowed in this assignment.
- Student name is a **single word** (it uses `cin >>`).
- Data is not saved after the program closes.

## 🔮 Future Improvements

- [ ] Store many students using arrays or vectors
- [ ] Use `getline()` for full names
- [ ] Add functions to reduce repeated code
- [ ] Use classes (OOP)
- [ ] Save records to a file
- [ ] Input validation for marks (0 to 100)

## 📈 GitHub Stats

<div align="center">

![Salik's GitHub Stats](https://github-readme-stats.vercel.app/api?username=salikhussain593-code&show_icons=true&theme=tokyonight&hide_border=true)
![Top Languages](https://github-readme-stats.vercel.app/api/top-langs/?username=salikhussain593-code&layout=compact&theme=tokyonight&hide_border=true)

![GitHub Streak](https://streak-stats.demolab.com/?user=salikhussain593-code&theme=tokyonight&hide_border=true)

![Activity Graph](https://github-readme-activity-graph.vercel.app/graph?username=salikhussain593-code&theme=tokyo-night&hide_border=true)

</div>

## 👨‍💻 Author

**Salik Hussain**
BS Computer Science, Iqra University Islamabad
Goal: Fully funded MS in AI abroad (Urdu NLP research)

[![GitHub](https://img.shields.io/badge/GitHub-salikhussain593--code-181717?style=for-the-badge&logo=github)](https://github.com/salikhussain593-code)
[![Email](https://img.shields.io/badge/Email-salikhussain593%40gmail.com-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:salikhussain593@gmail.com)

## 📄 License

Released under the [MIT License](LICENSE).

<div align="center">

⭐ If you found this helpful, please star the repository! ⭐

</div>
