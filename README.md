Toll Booth Vehicle Count System

📌 Project Overview

The Toll Booth Vehicle Count System is a C-based application designed to automate the logging of traffic flow at toll plazas. By using a 1D array-based approach, the system maps specific vehicle categories to array indices, allowing for efficient real-time data entry and reporting.

🎯 Purpose

The primary goal of this project is to replace manual paper logging with a digital interface. It serves as a foundational model for:

    Data Organization: Demonstrating how arrays can simplify the management of multiple related variables.

    Accuracy: Reducing human error in tallies by using a structured increment logic.

    Categorization: Providing a clear method to distinguish between different vehicle classes (Cars, Trucks, Bikes, Buses) for infrastructure planning.
    

🛠️ Utility (How it Works)

The system utilizes core programming concepts to ensure reliability:

    Index Mapping: Each vehicle type is assigned a unique ID (0–3), which corresponds directly to the array index.

    Memory Efficiency: By using a single array instead of multiple variables, the program maintains a small memory footprint.

    Scalability: The logic can be easily expanded to include dozens of vehicle types just by increasing the array size.

    Validation: Includes logic to handle "Invalid Entries," ensuring that accidental keystrokes don't corrupt the data.

🚀 Future Scope

This project is designed to be the "kernel" of a much larger system. Future iterations could include:

    Revenue Integration: Mapping a price_array to the count_array to calculate total earnings in real-time.

    File Handling: Saving the daily counts to a .txt or .csv file so that data persists after the program closes.

    Hardware Integration: Connecting the code to IR sensors or an Arduino/Raspberry Pi to count vehicles automatically as they pass.

    Graphical UI: Transitioning from a command-line interface to a visual dashboard using libraries like GTK or Qt.

   Output:


   <img width="1915" height="1010" alt="image" src="https://github.com/user-attachments/assets/3a4be1a3-aaa8-4238-8965-54d47b879fac" />

   
