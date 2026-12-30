project('advanced_renamer_2026', 'c', version : '4.30', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('advanced_renamer_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
