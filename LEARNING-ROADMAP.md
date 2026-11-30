# Learning Roadmap

This roadmap follows the module order of the **GeeksforGeeks C++ Programming Foundation** course, confirmed from the course page on 2026-11-30. The course has 18 modules, ending at **Advanced**. Chapter numbers match the course module numbers. A chapter folder is created only when material for that module is submitted.

## Roadmap at a Glance

```mermaid
flowchart TD
    M01[01 C++ Basics] --> M02[02 Variables and Data Types]
    M02 --> M03[03 Input Output]
    M03 --> M04[04 Operators]
    M04 --> M05[05 Flow Control]
    M05 --> M06[06 Functions]
    M06 --> M07[07 Loops]
    M07 --> M08[08 Arrays]
    M08 --> M09[09 References]
    M09 --> M10[10 Pointers]
    M10 --> M11[11 Strings]
    M11 --> M12[12 Structure and Union]
    M12 --> M13[13 Vector]
    M13 --> M14[14 Multi-Dimensional Arrays]
    M14 --> M15[15 Templates]
    M15 --> M16[16 OOP]
    M16 --> M17[17 Exception Handling]
    M17 --> M18[18 Advanced]
```

## Phases

| Phase | Chapters | Goal |
|-------|----------|------|
| 1. Foundations | 01–04 | Write, compile and run simple programs; understand data and expressions |
| 2. Program logic | 05–07 | Control execution with decisions, functions and loops |
| 3. Data and memory | 08–14 | Store collections of data; understand references, pointers and memory |
| 4. Abstraction | 15–17 | Generic code, object-oriented design, error handling |
| 5. Beyond the basics | 18 | Advanced C++ features |

## Chapter List

Course workload is shown so revision time can be planned. Topic details are filled in from my own notes as each module is studied.

| # | Chapter | Folder | Videos | Articles | Problems | MCQs | Contest |
|---|---------|--------|-------:|---------:|---------:|-----:|:-------:|
| 01 | C++ Basics | `01-Cpp-Basics/` | 9 | 9 | 2 | 10 | – |
| 02 | Variables and Data Types | `02-Variables-and-Data-Types/` | 12 | 11 | 8 | 10 | – |
| 03 | Input Output in C++ | `03-Input-Output/` | 9 | 7 | 11 | 10 | – |
| 04 | Operators | `04-Operators/` | 13 | 11 | 11 | 10 | – |
| 05 | Flow Control | `05-Flow-Control/` | 9 | 8 | 10 | 10 | – |
| 06 | Functions | `06-Functions/` | 9 | 9 | 8 | 10 | – |
| 07 | Loops | `07-Loops/` | 22 | 19 | 20 | 10 | ✔ |
| 08 | Arrays | `08-Arrays/` | 11 | 8 | 10 | 10 | – |
| 09 | References | `09-References/` | 5 | 5 | 2 | 10 | – |
| 10 | Pointers | `10-Pointers/` | 11 | 11 | 4 | 10 | ✔ |
| 11 | Strings | `11-Strings/` | 15 | 13 | 17 | 10 | – |
| 12 | Structure and Union | `12-Structure-and-Union/` | 6 | 3 | 5 | 10 | – |
| 13 | Vector | `13-Vector/` | 5 | 2 | 11 | 10 | ✔ |
| 14 | Multi-Dimensional Arrays | `14-Multi-Dimensional-Arrays/` | 4 | 4 | 3 | 5 | – |
| 15 | Templates | `15-Templates/` | 3 | 3 | 3 | 10 | – |
| 16 | Object-Oriented Programming (OOP) | `16-OOP/` | 10 | 13 | 5 | 10 | – |
| 17 | Exception Handling | `17-Exception-Handling/` | 4 | 4 | 3 | 10 | – |
| 18 | Advanced | `18-Advanced/` | 11 | 9 | 3 | 10 | ✔ |
| | **Total** | | **188** | **160** | **146** | **175** | **4** |

`00-Getting-Started/` is a compiler setup guide for readers and is not a course module.

## Notes on the Order

- **Functions come before Loops** in this course. Loop examples in Chapter 07 can therefore use functions.
- **References come before Pointers.** Chapter 10 will compare the two directly.
- **Vector comes before Multi-Dimensional Arrays,** so Chapter 14 can cover both 2D arrays and `std::vector<std::vector<T>>`.
- **Templates come before OOP.** Chapter 15 will cover function and class templates at an introductory level; class templates are revisited in Chapter 16.

## Folder Layout for a Studied Chapter

```text
NN-Chapter-Name/
├── README.md              # Overview, objectives, links, status
├── Notes.md               # Full notes in the 12-section format
├── Code/                  # Compilable examples (NN_description.cpp)
├── Diagrams/              # Mermaid sources or exported images
├── Practice-Problems/     # Questions by level (1–5)
├── Solutions/             # Worked solutions
├── Presentation/          # Slide deck for the chapter
└── Revision-Notes.md      # Quick revision sheet
```

Cross-chapter folders (`Cheat-Sheets/`, `Interview-Preparation/`, `Presentations/`, `Mini-Projects/`) are added once they have real content. Mini-projects and extra data structures and algorithms practice are planned as extensions after the course modules.

## Change Log

| Date | Change |
|------|--------|
| 2026-11-30 | Initial provisional roadmap created. |
| 2026-11-30 | Roadmap locked to the GFG course module order (18 modules). |
