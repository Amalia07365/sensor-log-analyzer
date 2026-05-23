Compilation: Compile- gcc sensor_log_analyzer.c -o sensor_log_analyzer
             Execute- ./sensor_log_analyzer
             If permission denied: chmod +x sensor_log_analyzer

Overview: The sensor log analyzer is a program in a self-drrving car that collects inout such as speed, obstacle distance, and battery level. The 
          program stores four 'snapshots' and stores them in a struct. The program outputs each snapshot along with the avergae speed, minimum front
          distance, and minimum battery level.

Skills: Grouping related data using structs
        Create and process an array of structs
        Modify and access data using pointer variables
        Pass values and arrays into functions
        Return multiple results from a function using pointer parameters
        Analyze data by applying loops and decision statements
