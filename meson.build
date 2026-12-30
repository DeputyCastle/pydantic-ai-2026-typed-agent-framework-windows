project('pydantic_ai_2026', 'c', version : '2.85.0', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('pydantic_ai_2026', 'bin/main.c', 'src/events.c', 'src/input.c', 'src/playlist.c', dependencies : deps, install : true)
