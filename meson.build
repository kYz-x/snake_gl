# Creating Project
project('snake_gl', 'cpp', version : '1.0.0', license : 'MIT', default_options : ['cpp_std=c++11'])

# Declaring Dependencies
sdl2  = dependency('sdl2')
gtest = dependency('gtest') 
deps = [sdl2, gtest]

# Declaring Include Folder
inc_dir = include_directories('include')

# Adding Extra Options
extra_args = '-Wall -g'

# Generating Include Files
# txt = run_command('python3', './scripts/make_isa_class.py').stdout()
# message(txt)

# Creating Executable
executable('main',
           ['src/main.cpp','src/Snake.cpp','src/Grid.cpp'], 
           dependencies : deps,
           include_directories : inc_dir, 
           c_args : extra_args)
