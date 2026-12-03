SHELL := /bin/sh
CXX ?= c++
export SOURCE_DATE_EPOCH := 1796169600
export FORCE_SOURCE_DATE := 1
.PHONY: paper verify
paper:
	cd paper && pdflatex -halt-on-error -interaction=batchmode main.tex >/dev/null
	cd paper && pdflatex -halt-on-error -interaction=batchmode main.tex >/dev/null
	@! grep -E 'Warning:|Overfull|undefined references|undefined citations' paper/main.log
	@echo "Built paper/main.pdf"

build/singular: code/singular.cpp
	@mkdir -p build
	$(CXX) -O2 -std=c++17 $< -o $@

verify: build/singular
	@ruby code/plane_core.rb > build/plane_core.txt
	@ruby code/paired_examples.rb > build/paired_examples.txt
	@build/singular > build/singular.txt
	@for x in plane_core paired_examples singular; do cmp evidence/$$x.txt build/$$x.txt || exit 1; echo "MATCH $$x"; done
