cmake_minimum_required(VERSION 4.0)
project(CPP)

set(CMAKE_CXX_STANDARD 20)

file(GLOB_RECURSE SOURCE_FILES CONFIGURE_DEPENDS
        "${PROJECT_SOURCE_DIR}/*.cpp"
)

foreach(FILE ${SOURCE_FILES})
    if(FILE MATCHES "cmake-build-debug")
        continue()
    endif()

    get_filename_component(FILE_NAME ${FILE} NAME_WE)
    add_executable(${FILE_NAME} ${FILE}
            Binary_Search/Binary_Search_2.cpp
            "Selection Sort/Selectio_Sort.cpp"
            "Patterns Basic/Pattern_1.cpp"
            "Patterns Basic/Pattern_2.cpp"
            "Patterns Basic/Pattern_3.cpp"
            "Patterns Basic/Pattern_4.cpp"
            "Patterns Basic/Pattern_5.cpp"
            "Patterns Basic/Pattern_6.cpp"
            "Patterns Basic/Pattern_7.cpp"
            "Patterns Basic/Pattern_8.cpp"
            "Patterns Basic/Pattern_9.cpp"
            "Patterns Basic/Pattern_10.cpp"
            Basics/basics_1.cpp
            "Patterns Basic/Pattern_11.cpp"
            "Basic Leetcode Ques 50/Reverse_Integer.cpp"
            "Basic Leetcode Ques 50/Complement_Base_10_Integer.cpp"
            "Basic Leetcode Ques 50/Power_Of_Two.cpp"
            Arrays/Arrays_basic_1.cpp
            CPP_BASICS/Bitwise_operators.cpp
            CPP_BASICS/For_Loops_1.cpp
            CPP_BASICS/For_Loops_2.cpp
            "Basic Leetcode Ques 50/Subtract_prod_sum_of_digits.cpp"
            "Basic Leetcode Ques 50/Number_of_1_bits.cpp"
            Arrays/Arrays_basic_2.cpp
            Arrays/Swap_Alternate.cpp
            "Basic Leetcode Ques 50/Find_Unique_ele_array.cpp"
            "Basic Leetcode Ques 50/Unique_no_of_occurances.cpp"
            "Basic Leetcode Ques 50/Find_duplicates.cpp"
            "Basic Leetcode Ques 50/Find_all_Duplicates_array.cpp"
            "Basic Leetcode Ques 50/Intersection_2_sorted_arrays.cpp"
            Binary_Search/Binary_Search_3.cpp
            "Basic Leetcode Ques 50/Peak_Index_in_Mountain_Array.cpp"
            "Bubble Sort/Bubble_Sort_unopti.cpp"
            "Bubble Sort/Bubble_Sort_Opti.cpp"
            "Insertion Sort/Insertion_Sort.cpp"
            "STL IN CPP/STL_Vectors.cpp"
            "STL IN CPP/STL_Deque.cpp"
            "STL IN CPP/STL_Lists.cpp"
            "STL IN CPP/STL_Stack.cpp"
            "STL IN CPP/STL_Queue.cpp"
            "STL IN CPP/STL_Priority_Queue.cpp"
            "STL IN CPP/STL_Set.cpp"
            "STL IN CPP/STL_Map.cpp"
            "STL IN CPP/STL_Algorithims.cpp"
            "STL IN CPP/STL_Arrays.cpp"
            Arrays/Reverse_an_Array.cpp
            Pointers/Pointers_intro.cpp
            "Basic Leetcode Ques 50/Merge_Sorted_Array.cpp"
            "Basic Leetcode Ques 50/Move_Zeroes.cpp"
            "Basic Leetcode Ques 50/Rotate_An_Array.cpp"
            "Basic Leetcode Ques 50/Check_Array_Sorted_Rotated.cpp"
            "Basic Leetcode Ques 50/Sum_Of_2_Array.cpp"
            Pointers/Pointers_Part_2.cpp
            "Patterns Intermediate/NOTE.cpp"
            OOPs/Part_1.cpp
            "ALL ABOUT CHAR ARR STR/Part_1.cpp"
            "Basic Leetcode Ques 50/Reverse_String.cpp"
            "Basic Leetcode Ques 50/Valid Palindrome.cpp"
            "ALL ABOUT CHAR ARR STR/Part_2.cpp"
            "Basic Leetcode Ques 50/Reverese_Words_in_String_2.cpp"
            Pointers/Pointers_parts_3.cpp
            "Refernce Variable/Refernce_Variable.cpp"
            Recursion/Recc_Day_1.cpp
            Recursion/Recc_Day_2.cpp
            Recursion/Recc_Day_3.cpp
            Recursion/Recc_Day_4.cpp
            Recursion/Recc_Day_5.cpp
            Recursion/Recc_Day_6.cpp
            Recursion/Recc_Day_7.cpp
            Recursion/Recc_Day_8.cpp
            Recursion/Recc_Day_9.cpp
            Recursion/Recc_Day_10.cpp
            Macros_Global_var_inline_funct_defalut_args.cpp
    )
endforeach()