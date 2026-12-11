#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Windows/WebCam/VideoCapture_VideoCaptureResult.h"

namespace UnityEngine::Windows::WebCam { class VideoCapture_OnStartedRecordingVideoCallback; }
namespace UnityEngine::Windows::WebCam { class VideoCapture_OnStoppedRecordingVideoCallback; }
namespace UnityEngine::Windows::WebCam { class VideoCapture_OnVideoCaptureResourceCreatedCallback; }
namespace UnityEngine::Windows::WebCam { class VideoCapture_OnVideoModeStartedCallback; }
namespace UnityEngine::Windows::WebCam { class VideoCapture_OnVideoModeStoppedCallback; }

#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_DISPOSETHREADED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15065470)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_DISPOSE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150653E0)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x150653B0)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x150653F0)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONCREATEDVIDEOCAPTURERESOURCEDELEGATE_OFFSET UNITYSDK_OFFSET(0x150655E0)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONSTARTEDRECORDINGVIDEOTODISKDELEGATE_OFFSET UNITYSDK_OFFSET(0x15065480)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONSTOPPEDRECORDINGVIDEOTODISKDELEGATE_OFFSET UNITYSDK_OFFSET(0x15065540)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONVIDEOMODESTARTEDDELEGATE_OFFSET UNITYSDK_OFFSET(0x15065590)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONVIDEOMODESTOPPEDDELEGATE_OFFSET UNITYSDK_OFFSET(0x150654F0)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_MAKECAPTURERESULT_OFFSET UNITYSDK_OFFSET(0x150654D0)
#define UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x15065670)

namespace UnityEngine::Windows::WebCam
{
	inline static constexpr unsigned int VideoCapture_TypeDefinitionIndex = 52318;

	class VideoCapture : public ::System::Object
	{
	public:
		static ::System::Int64* StaticGet_HR_SUCCESS()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(VideoCapture_TypeDefinitionIndex)->GetStaticField(0xC880, 1);
		}
		::System::IntPtr m_NativePtr; // 0x10

		::System::Void _ctor(::System::IntPtr E515324A554198D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE__CTOR_OFFSET))(this, E515324A554198D6);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_DISPOSE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_FINALIZE_OFFSET))(this);
		}

		::System::Void DisposeThreaded_Internal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_DISPOSETHREADED_INTERNAL_OFFSET))(this);
		}

		static ::System::Void InvokeOnStartedRecordingVideoToDiskDelegate(::UnityEngine::Windows::WebCam::VideoCapture_OnStartedRecordingVideoCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::VideoCapture_OnStartedRecordingVideoCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONSTARTEDRECORDINGVIDEOTODISKDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}

		::System::Void Dispose_Internal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_DISPOSE_INTERNAL_OFFSET))(this);
		}

		static ::System::Void InvokeOnVideoModeStoppedDelegate(::UnityEngine::Windows::WebCam::VideoCapture_OnVideoModeStoppedCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::VideoCapture_OnVideoModeStoppedCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONVIDEOMODESTOPPEDDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}

		static ::System::Void InvokeOnStoppedRecordingVideoToDiskDelegate(::UnityEngine::Windows::WebCam::VideoCapture_OnStoppedRecordingVideoCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::VideoCapture_OnStoppedRecordingVideoCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONSTOPPEDRECORDINGVIDEOTODISKDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}

		static ::System::Void InvokeOnVideoModeStartedDelegate(::UnityEngine::Windows::WebCam::VideoCapture_OnVideoModeStartedCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::VideoCapture_OnVideoModeStartedCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONVIDEOMODESTARTEDDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}

		static ::System::Void InvokeOnCreatedVideoCaptureResourceDelegate(::UnityEngine::Windows::WebCam::VideoCapture_OnVideoCaptureResourceCreatedCallback* B3D271288425E9AB, ::System::IntPtr B5BCD9A797E5EB0E)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::VideoCapture_OnVideoCaptureResourceCreatedCallback*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_INVOKEONCREATEDVIDEOCAPTURERESOURCEDELEGATE_OFFSET))(B3D271288425E9AB, B5BCD9A797E5EB0E);
		}

		static ::UnityEngine::Windows::WebCam::VideoCapture_VideoCaptureResult MakeCaptureResult(::System::Int64 A142297AC0CE067C)
		{
			return ((::UnityEngine::Windows::WebCam::VideoCapture_VideoCaptureResult(*)(::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_VIDEOCAPTURE_MAKECAPTURERESULT_OFFSET))(A142297AC0CE067C);
		}
	};
}
