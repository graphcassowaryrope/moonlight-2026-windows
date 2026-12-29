project('moonlight_2026', 'c', version : '6.2.0', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('moonlight_2026', 'bin/main.c', 'src/events.c', dependencies : deps, install : true)
