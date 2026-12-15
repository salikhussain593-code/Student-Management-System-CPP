<div align="center">

# 🎓 Student Management System (C++)

**A menu-driven console application built with pure C++ fundamentals.**

![C++](https://img.shields.io/badge/C++-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Console-black?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)
![University](https://img.shields.io/badge/Iqra_University-Islamabad_H--9-blue?style=for-the-badge)
![Made with](https://img.shields.io/badge/Made_with-❤️_and_C++-red?style=for-the-badge)

![Repo Size](https://img.shields.io/github/repo-size/salikhussain593-code/Student-Management-System-CPP?style=flat-square)
![Last Commit](https://img.shields.io/github/last-commit/salikhussain593-code/Student-Management-System-CPP?style=flat-square)
![Stars](https://img.shields.io/github/stars/salikhussain593-code/Student-Management-System-CPP?style=flat-square)
![Forks](https://img.shields.io/github/forks/salikhussain593-code/Student-Management-System-CPP?style=flat-square)
![Top Language](https://img.shields.io/github/languages/top/salikhussain593-code/Student-Management-System-CPP?style=flat-square)

[Features](#-features) • [Flowchart](#-program-flow) • [Run on OnlineGDB](#-run-on-onlinegdb) • [Sample Output](#-sample-output) • [Author](#-author)

</div>

---

## 📖 About the Project

This is **Assignment 2** of **Programming Fundamentals** at Iqra University Islamabad (H-9 Campus). It is a console-based Student Management System controlled by a 10-option menu.

The project uses only core fundamentals: variables, `switch`, `do-while`, `if-else`, and arithmetic. It deliberately avoids arrays, functions, classes and file handling, as the assignment required.

## ✨ Features

| # | Option | What it does |
|---|--------|--------------|
| 1 | Add Student | Takes ID, name and marks of Biology, Physics, Chemistry |
| 2 | Display Student Information | Shows the full record |
| 3 | Calculate Grade | Grade A to F from average marks |
| 4 | Check Pass or Fail | Pass if average is 50 or more |
| 5 | Search Student | Finds the student by ID |
| 6 | Update Marks | Re-enter all three subject marks |
| 7 | Delete Student | Removes the current record |
| 8 | Show Total and Average | Total out of 300, average and percentage |
| 9 | Show Result Card | Name, ID, total, average and status |
| 10 | Exit | Ends the program |

## 📊 Grading Scale

| Average Marks | Grade |
|---------------|-------|
| 90 and above | A |
| 80 to 89 | B |
| 70 to 79 | C |
| 60 to 69 | D |
| Below 60 | F |

Pass mark: **50 average**.

## 🔄 Program Flow

```mermaid
flowchart TD
    A([Start]) --> B[Show Menu]
    B --> C{Enter Choice}
    C -->|1| D[Add Student]
    C -->|2| E[Display Info]
    C -->|3| F[Calculate Grade]
    C -->|4| G[Pass or Fail]
    C -->|5| H[Search by ID]
    C -->|6| I[Update Marks]
    C -->|7| J[Delete Student]
    C -->|8| K[Total and Average]
    C -->|9| L[Result Card]
    C -->|10| M([Exit])
    C -->|Other| N[Invalid Choice]
    D --> B
    E --> B
    F --> B
    G --> B
    H --> B
    I --> B
    J --> B
    K --> B
    L --> B
    N --> B
```

## 🧠 Concepts Used

- Variables and data types (`int`, `float`, `string`, `bool`)
- `do-while` loop for the repeating menu
- `switch-case` for menu handling
- `if / else if / else` for grading and validation
- Arithmetic and type conversion (`/ 3.0` for decimal average)
- Flag variable (`studentAdded`) to track whether a record exists

## 🚀 Run on OnlineGDB

1. Open [onlinegdb.com](https://www.onlinegdb.com/online_c++_compiler)
2. Select language **C++**
3. Paste the contents of `main.cpp`
4. Click **Run**
5. Type your inputs in the output panel at the bottom

## 💻 Run Locally

```bash
git clone https://github.com/salikhussain593-code/Student-Management-System-CPP.git
cd Student-Management-System-CPP
g++ main.cpp -o student_system
./student_system
```

On Windows, run `student_system.exe` instead.

## 🖥️ Sample Output

```text
===== STUDENT MANAGEMENT SYSTEM =====
1. Add Student
2. Display Student Information
3. Calculate Grade
4. Check Pass or Fail
5. Search Student
6. Update Marks
7. Delete Student
8. Show Total and Average
9. Show Result Card
10. Exit

Enter your choice: 1

Enter Student ID: 101
Enter Student Name: Ali
Enter Biology Marks: 85
Enter Physics Marks: 78
Enter Chemistry Marks: 90

Student Added Successfully!

Enter your choice: 3

Grade: B

Enter your choice: 9

===== RESULT CARD =====
Name: Ali ID: 101
Total: 253 Average: 84.3333
Status: PASS
```

## ⚠️ Known Limitations

These come from the assignment rules (no arrays, functions or classes):

- Stores **one student at a time**; adding a new student replaces the old one
- Name is read with `cin >>`, so it accepts **a single word** (no spaces)
- No validation of marks range (0 to 100) or non-numeric input

## 🔮 Future Improvements

- [ ] Store many students using arrays or `vector`
- [ ] Split logic into functions
- [ ] Validate marks and input
- [ ] Save records to a file
- [ ] Convert to a class-based design (OOP)

## 👨‍💻 Author

**Salik Hussain**
BS Computer Science, Iqra University Islamabad (H-9)

[![GitHub](https://img.shields.io/badge/GitHub-salikhussain593--code-181717?style=for-the-badge&logo=github)](https://github.com/salikhussain593-code)
[![Email](https://img.shields.io/badge/Email-salikhussain593@gmail.com-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:salikhussain593@gmail.com)

## 📈 GitHub Stats

<div align="center">

![Stats](https://github-readme-stats.vercel.app/api?username=salikhussain593-code&show_icons=true&theme=github_dark&hide_border=true)
![Top Languages](https://github-readme-stats.vercel.app/api/top-langs/?username=salikhussain593-code&layout=compact&theme=github_dark&hide_border=true)

![Streak](https://streak-stats.demolab.com/?user=salikhussain593-code&theme=github-dark&hide_border=true)

![Activity Graph](https://github-readme-activity-graph.vercel.app/graph?username=salikhussain593-code&theme=github-dark&hide_border=true)

</div>

## 📄 License

Distributed under the **MIT License**. See [LICENSE](LICENSE) for details.

<div align="center">

⭐ If you liked this project, give it a star!

</div>
