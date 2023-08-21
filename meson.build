# Creating Project
project('snake_gl', 'cpp', version : '1.0.0', license : 'MIT', default_options : ['cpp_std=c++17'])

# Declaring Dependencies
sdl2  = dependency('sdl2')
gtest = dependency('gtest') 
gtest_main = dependency('gtest_main')

# Declaring Include Folder
inc_dir = include_directories('include')

# Adding Extra Options
extra_args = '-Wall -g'

# Source Files Listing
sources =  ['src/Snake.cpp','src/Grid.cpp', 'src/SnakeGame.cpp', 'src/SdlEngine.cpp']
tests   =  ['tests/snake_test.cpp','tests/grid_test.cpp']
main    =  ['src/main.cpp']

# Creating Main Executable
executable('main',
           main + sources, 
           dependencies : sdl2,
           include_directories : inc_dir, 
           c_args : extra_args)

# Creating Test Executable
e = executable('run_test',
               sources + tests, 
               dependencies : [sdl2, gtest, gtest_main],
               include_directories : inc_dir, 
               c_args : extra_args)
test('run_test', e)