TARGET := iphone:clang:latest:14.0
ARCHS = arm64
INSTALL_TARGET_PROCESSES = Aweme

include $(THEOS)/makefiles/common.mk

TWEAK_NAME = v28video
v28video_FILES = Tweak.xm VideoPipeline.m
v28video_FRAMEWORKS = Foundation AVFoundation CoreMedia CoreVideo VideoToolbox QuartzCore
v28video_CFLAGS = -fobjc-arc -Wno-unused-parameter -Wno-unused-variable -Wno-deprecated-declarations
v28video_USE_MODULES = 0

include $(THEOS_MAKE_PATH)/tweak.mk
