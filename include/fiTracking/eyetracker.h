#ifndef FI_TRACKING_EYETRACKER_H
#define FI_TRACKING_EYETRACKER_H
#if defined(_WIN32) && defined(FI_TRACKING_LEGACY_DLL)
#define FI_TRACKING_API __declspec(dllimport)
#else
#define FI_TRACKING_API
#endif
typedef struct EyeTrackerData
{
	float headPosition[3];
	float leftEyePosition[3];
	float rightEyePosition[3];
}EyeTrackerData;

// DLL methods
namespace FI 
{
	extern "C" {
	FI_TRACKING_API void init();
	FI_TRACKING_API void startCamera();

	FI_TRACKING_API int getPredictionOffset();
	FI_TRACKING_API void getTrackerData(EyeTrackerData *dataOut);

	FI_TRACKING_API void deinit();
	}
}

#undef FI_TRACKING_API
#endif
