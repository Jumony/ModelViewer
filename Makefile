ifneq ($(OS),Windows_NT)
  $(error This project currently supports Windows (MSYS2) only. See the README.)
endif

TARGET := ModelViewer.exe
BUILD_DIR := build

ifeq ($(origin CXX),default)
  CXX := clang++
endif
ifeq ($(origin CC),default)
  CC := clang
endif

# Runtime DLLs bundled in lib/, copied next to the exe after linking
PROJECT_DLLS := lib/glfw3.dll lib/libassimp-6.dll

INCLUDES := -Iinclude -Iinclude/imgui -Iinclude/imgui/backends
LIBDIRS  := -Llib
LIBS     := -lglfw3dll -lgdi32 -lopengl32 -lassimp
WARNINGS := -Wall -Wextra -Wpedantic
DEPFLAGS := -MMD -MP

CXXFLAGS := -g -std=c++17 $(WARNINGS) $(INCLUDES)
CFLAGS   := -g $(WARNINGS) $(INCLUDES)

CXX_SRCS := \
	src/main.cpp \
	src/UIManager.cpp \
	include/image_loader.cpp \
	include/imgui/imgui.cpp \
	include/imgui/imgui_draw.cpp \
	include/imgui/imgui_tables.cpp \
	include/imgui/imgui_widgets.cpp \
	include/imgui/imgui_demo.cpp \
	include/imgui/backends/imgui_impl_glfw.cpp \
	include/imgui/backends/imgui_impl_opengl3.cpp

C_SRCS := src/glad.c

OBJS := $(CXX_SRCS:%.cpp=$(BUILD_DIR)/%.o) $(C_SRCS:%.c=$(BUILD_DIR)/%.o)
DEPS := $(OBJS:.o=.d)

# Silence warnings from third-party code
$(BUILD_DIR)/include/imgui/%.o: CXXFLAGS += -w

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) $(LIBDIRS) $(LIBS) -o $@
	cp -u $(PROJECT_DLLS) .

$(BUILD_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

$(BUILD_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(DEPFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf $(BUILD_DIR) $(TARGET) $(notdir $(PROJECT_DLLS))

-include $(DEPS)