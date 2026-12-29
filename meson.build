project('autogen_2026', 'c', version : '0.7.5', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('autogen_2026', 'bin/main.c', 'src/events.c', 'src/playlist.c', 'src/input.c', dependencies : deps, install : true)
