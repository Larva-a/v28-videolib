//
//  VideoPipeline.h
//  v28video - independent video replacement for Aweme 39.9.0
//
//  Self-contained: RTSP over TCP client + RTP/H264 depacketizer +
//  VideoToolbox hardware decoder + CMSampleBuffer builder.
//  Audio is left untouched (handled by the existing MediaCore v24 dylib).
//

#import <Foundation/Foundation.h>
#import <CoreMedia/CoreMedia.h>

@interface VideoPipeline : NSObject

+ (instancetype)sharedPipeline;

// Start RTSP session in background thread. url e.g. rtsp://192.168.0.107:8555/live/obs
- (void)startWithURL:(NSString *)url;

// Returns a retained replacement sample buffer whose image is the latest
// decoded RTSP frame but whose timing is copied from the passed original
// sample buffer (for A/V sync). Returns nil if no decoded frame yet.
- (CMSampleBufferRef)replacementForSampleBuffer:(CMSampleBufferRef)original;

// Diagnostics
- (int)decodedFrameCount;
- (int)rtspState;   // 0 idle, 1 connecting, 2 playing, 3 error
- (NSString *)lastError;

@end
