CXX = g++-14
CXXFLAGS = -std=c++20 -fmodules-ts -Wall -g
HEADERFLAGS = -c -x c++-system-header
LDFLAGS = -L/usr/X11R6/lib -lX11

# Source files in dependency order
SOURCES = src/utils/position.cc src/utils/position-impl.cc \
          src/utils/cell.cc src/utils/cell-impl.cc \
          src/observers/observer.cc src/observers/observer-impl.cc \
          src/observers/subject.cc src/observers/subject-impl.cc \
          src/blocks/block.cc src/blocks/block-impl.cc \
          src/blocks/iblock.cc src/blocks/iblock-impl.cc \
          src/blocks/jblock.cc src/blocks/jblock-impl.cc \
          src/blocks/lblock.cc src/blocks/lblock-impl.cc \
          src/blocks/oblock.cc src/blocks/oblock-impl.cc \
          src/blocks/sblock.cc src/blocks/sblock-impl.cc \
          src/blocks/tblock.cc src/blocks/tblock-impl.cc \
          src/blocks/zblock.cc src/blocks/zblock-impl.cc \
          src/levels/level.cc src/levels/level-impl.cc \
          src/levels/level0.cc src/levels/level0-impl.cc \
          src/levels/level1.cc src/levels/level1-impl.cc \
          src/levels/level2.cc src/levels/level2-impl.cc \
          src/levels/level3.cc src/levels/level3-impl.cc \
          src/levels/level4.cc src/levels/level4-impl.cc \
          src/ui/xwindow.cc src/ui/xwindow-impl.cc \
          src/core/board.cc src/core/board-impl.cc \
          src/core/player.cc src/core/player-impl.cc \
          src/core/basicplayer.cc src/core/basicplayer-impl.cc \
          src/effects/playereffect.cc src/effects/playereffect-impl.cc \
          src/effects/blindeffect.cc src/effects/blindeffect-impl.cc \
          src/effects/heavyeffect.cc src/effects/heavyeffect-impl.cc \
          src/effects/forceeffect.cc src/effects/forceeffect-impl.cc \
          src/observers/textobserver.cc src/observers/textobserver-impl.cc \
          src/observers/graphicsobserver.cc src/observers/graphicsobserver-impl.cc \
          src/controllers/commandinterpreter.cc src/controllers/commandinterpreter-impl.cc \
          src/controllers/game.cc src/controllers/game-impl.cc \
          src/main.cc

OBJECTS = $(SOURCES:.cc=.o)
EXEC = biquadris

.PHONY: all clean headers rebuild

all: headers $(EXEC)

headers:
	@echo "Pre-compiling system headers..."
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) iostream
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) vector
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) memory
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) fstream
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) sstream
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) string
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) map
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) utility
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) algorithm
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) cstdlib
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) chrono
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) limits
	-$(CXX) $(CXXFLAGS) $(HEADERFLAGS) cstring
	@echo "Headers ready"

# Module dependencies - ensure modules are built before importers
src/utils/position-impl.o \
src/utils/cell.o \
src/blocks/block.o \
src/levels/level.o \
src/core/board.o \
src/core/player.o \
src/main.o: src/utils/position.o

src/utils/cell-impl.o \
src/core/board.o: src/utils/cell.o

src/observers/observer-impl.o \
src/observers/subject.o \
src/observers/textobserver.o \
src/observers/graphicsobserver.o: src/observers/observer.o

src/observers/subject-impl.o \
src/core/board.o: src/observers/subject.o

src/blocks/block-impl.o \
src/blocks/iblock.o \
src/blocks/jblock.o \
src/blocks/lblock.o \
src/blocks/oblock.o \
src/blocks/sblock.o \
src/blocks/tblock.o \
src/blocks/zblock.o \
src/levels/level.o \
src/levels/level0.o \
src/levels/level1.o \
src/levels/level2.o \
src/levels/level3.o \
src/levels/level4.o \
src/core/board.o \
src/core/player.o: src/blocks/block.o

src/blocks/iblock-impl.o: src/blocks/iblock.o
src/blocks/jblock-impl.o: src/blocks/jblock.o
src/blocks/lblock-impl.o: src/blocks/lblock.o
src/blocks/oblock-impl.o: src/blocks/oblock.o
src/blocks/sblock-impl.o: src/blocks/sblock.o
src/blocks/tblock-impl.o: src/blocks/tblock.o
src/blocks/zblock-impl.o: src/blocks/zblock.o

src/levels/level-impl.o \
src/levels/level0.o \
src/levels/level1.o \
src/levels/level2.o \
src/levels/level3.o \
src/levels/level4.o \
src/core/player.o: src/levels/level.o

src/levels/level0.o \
src/levels/level1.o \
src/levels/level2.o \
src/levels/level3.o \
src/levels/level4.o: src/blocks/iblock.o src/blocks/jblock.o src/blocks/lblock.o \
                     src/blocks/oblock.o src/blocks/sblock.o src/blocks/tblock.o \
                     src/blocks/zblock.o

src/levels/level0-impl.o: src/levels/level0.o
src/levels/level1-impl.o: src/levels/level1.o
src/levels/level2-impl.o: src/levels/level2.o
src/levels/level3-impl.o: src/levels/level3.o
src/levels/level4-impl.o: src/levels/level4.o

src/ui/xwindow-impl.o \
src/observers/graphicsobserver.o: src/ui/xwindow.o

src/core/board-impl.o: src/core/board.o

# new: player implementation depends on player interface
src/core/player-impl.o: src/core/player.o

src/core/basicplayer.o: src/core/player.o
src/core/basicplayer-impl.o: src/core/basicplayer.o src/levels/level0.o src/levels/level1.o \
                             src/levels/level2.o src/levels/level3.o src/levels/level4.o

src/effects/playereffect.o: src/core/player.o
# new: playereffect implementation depends on playereffect interface
src/effects/playereffect-impl.o: src/effects/playereffect.o

src/effects/blindeffect.o: src/effects/playereffect.o
src/effects/blindeffect-impl.o: src/effects/blindeffect.o

src/effects/heavyeffect.o: src/effects/playereffect.o
src/effects/heavyeffect-impl.o: src/effects/heavyeffect.o

src/effects/forceeffect.o: src/effects/playereffect.o src/blocks/iblock.o src/blocks/jblock.o \
                           src/blocks/lblock.o src/blocks/oblock.o src/blocks/sblock.o \
                           src/blocks/tblock.o src/blocks/zblock.o
src/effects/forceeffect-impl.o: src/effects/forceeffect.o

src/observers/textobserver.o: src/core/board.o

src/observers/textobserver-impl.o: src/observers/textobserver.o

src/observers/graphicsobserver.o: src/observers/textobserver.o src/ui/xwindow.o src/core/board.o

src/observers/graphicsobserver-impl.o: src/observers/graphicsobserver.o

src/controllers/commandinterpreter-impl.o: src/controllers/commandinterpreter.o

src/controllers/game.o: src/core/player.o src/observers/textobserver.o \
                        src/observers/graphicsobserver.o

src/controllers/game-impl.o: src/controllers/game.o

src/main.o: src/controllers/game.o src/controllers/commandinterpreter.o

# Generic compilation rule
%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Link all objects to create executable
$(EXEC): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(OBJECTS) -o $(EXEC) $(LDFLAGS)

clean:
	rm -f $(EXEC) $(OBJECTS)
	rm -rf gcm.cache

rebuild: clean all
