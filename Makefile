CXX = clang++
CXXFLAGS = -std=c++23

SOURCE_DIR = src
OBJECT_DIR = obj
TARGET_DIR = target

OBJECTS = $(addprefix $(OBJECT_DIR)/, \
          scene.obj \
		  rectangle.obj \
		  int_linear_animation.obj \
		  double_linear_animation.obj \
		  int_sequential_animation.obj \
		  color_rgba_linear_animation.obj \
		  color_hsva_linear_animation.obj \
		  color_rgba_from_hsva_animation.obj \
		  uint8_t_linear_animation.obj \
		  main.obj)

# Directories

VALUES_DIR                = $(SOURCE_DIR)/values
PROPERTY_DIR              = $(SOURCE_DIR)/properties
INT_ANIMATIONS_DIR        = $(PROPERTY_DIR)/int/animations
DOUBLE_ANIMATIONS_DIR     = $(PROPERTY_DIR)/double/animations
COLOR_RGBA_ANIMATIONS_DIR = $(PROPERTY_DIR)/color_rgba/animations
COLOR_HSVA_ANIMATIONS_DIR = $(PROPERTY_DIR)/color_hsva/animations
UINT8_T_ANIMATIONS_DIR    = $(PROPERTY_DIR)/uint8_t/animations

# Properties

$(OBJECT_DIR)/int_linear_animation.obj: \
	$(INT_ANIMATIONS_DIR)/int_linear_animation.cpp \
	$(INT_ANIMATIONS_DIR)/int_linear_animation.hpp \
	$(PROPERTY_DIR)/property_animation.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJECT_DIR)/int_sequential_animation.obj: \
	$(INT_ANIMATIONS_DIR)/int_sequential_animation.cpp \
	$(INT_ANIMATIONS_DIR)/int_sequential_animation.hpp \
	$(PROPERTY_DIR)/property_animation.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJECT_DIR)/double_linear_animation.obj: \
	$(DOUBLE_ANIMATIONS_DIR)/double_linear_animation.cpp \
	$(DOUBLE_ANIMATIONS_DIR)/double_linear_animation.hpp \
	$(PROPERTY_DIR)/property_animation.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJECT_DIR)/color_rgba_linear_animation.obj: \
	$(COLOR_RGBA_ANIMATIONS_DIR)/color_rgba_linear_animation.cpp \
	$(COLOR_RGBA_ANIMATIONS_DIR)/color_rgba_linear_animation.hpp \
	$(PROPERTY_DIR)/property_animation.hpp \
	$(UINT8_T_ANIMATIONS_DIR)/uint8_t_linear_animation.hpp \
	$(VALUES_DIR)/color_rgba.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJECT_DIR)/color_hsva_linear_animation.obj: \
	$(COLOR_HSVA_ANIMATIONS_DIR)/color_hsva_linear_animation.cpp \
	$(COLOR_HSVA_ANIMATIONS_DIR)/color_hsva_linear_animation.hpp \
	$(PROPERTY_DIR)/property_animation.hpp \
	$(DOUBLE_ANIMATIONS_DIR)/double_linear_animation.hpp \
	$(UINT8_T_ANIMATIONS_DIR)/uint8_t_linear_animation.hpp \
	$(VALUES_DIR)/color_hsva.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJECT_DIR)/color_rgba_from_hsva_animation.obj: \
	$(COLOR_RGBA_ANIMATIONS_DIR)/color_rgba_from_hsva_animation.cpp \
	$(COLOR_RGBA_ANIMATIONS_DIR)/color_rgba_from_hsva_animation.hpp \
	$(PROPERTY_DIR)/property_animation.hpp \
	$(VALUES_DIR)/color_rgba.hpp \
	$(VALUES_DIR)/color_hsva.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@


$(OBJECT_DIR)/uint8_t_linear_animation.obj: \
	$(UINT8_T_ANIMATIONS_DIR)/uint8_t_linear_animation.cpp \
	$(UINT8_T_ANIMATIONS_DIR)/uint8_t_linear_animation.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Animables

ANIMABLES_DIR = $(SOURCE_DIR)/animables

$(OBJECT_DIR)/scene.obj: \
	$(ANIMABLES_DIR)/scene.cpp \
	$(ANIMABLES_DIR)/scene.hpp \
	$(PROPERTY_DIR)/property.hpp \
	$(ANIMABLES_DIR)/rectangle.hpp \
	$(VALUES_DIR)/color_rgba_constants.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJECT_DIR)/rectangle.obj: \
	$(ANIMABLES_DIR)/rectangle.cpp \
	$(ANIMABLES_DIR)/rectangle.hpp \
	$(PROPERTY_DIR)/property.hpp \
	$(VALUES_DIR)/color_rgba_constants.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Main

$(OBJECT_DIR)/main.obj: \
	$(SOURCE_DIR)/main.cpp \
	$(ANIMABLES_DIR)/scene.hpp \
	$(COLOR_RGBA_ANIMATIONS_DIR)/color_rgba_linear_animation.hpp \
	$(VALUES_DIR)/color_rgba.hpp \
	$(VALUES_DIR)/color_rgba_constants.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Compile

objects: $(OBJECTS)

# Link

$(TARGET_DIR)/main: $(OBJECTS)
	$(CXX) $(CXXFLAGS) $^ -o $@
