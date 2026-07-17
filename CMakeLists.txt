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
    )
endforeach()