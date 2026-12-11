#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Windows/WebCam/PhotoCapture_PhotoCaptureResult.h"

namespace UnityEngine::Windows::WebCam { class PhotoCapture_OnCaptureResourceCreatedCallback; }
namespace UnityEngine::Windows::WebCam { class PhotoCapture_OnCapturedToDiskCallback; }
namespace UnityEngine::Windows::WebCam { class PhotoCapture_OnCapturedToMemoryCallback; }
namespace UnityEngine::Windows::WebCam { class PhotoCapture_OnPhotoModeStartedCallback; }
namespace UnityEngine::Windows::WebCam { class PhotoCapture_OnPhotoModeStoppedCallback; }

#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_DISPOSETHREADED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1503DC30)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_DISPOSE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1503DC70)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1503DC40)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1503DBB0)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONCAPTUREDPHOTOTODISKDELEGATE_OFFSET UNITYSDK_OFFSET(0x1503DD20)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONCAPTUREDPHOTOTOMEMORYDELEGATE_OFFSET UNITYSDK_OFFSET(0x1503D9E0)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONCREATEDRESOURCEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1503DB10)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONPHOTOMODESTARTEDDELEGATE_OFFSET UNITYSDK_OFFSET(0x1503DC80)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONPHOTOMODESTOPPEDDELEGATE_OFFSET UNITYSDK_OFFSET(0x1503DCD0)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_MAKECAPTURERESULT_OFFSET UNITYSDK_OFFSET(0x1503DAF0)
#define UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x1503DBA0)

namespace UnityEngine::Windows::WebCam
{
	inline static constexpr unsigned int PhotoCapture_TypeDefinitionIndex = 52095;

	class PhotoCapture : public ::System::Object
	{
	public:
		static ::System::Int64* StaticGet_HR_SUCCESS()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(PhotoCapture_TypeDefinitionIndex)->GetStaticField(0xC878, 1);
		}
		::System::IntPtr m_NativePtr; // 0x10

		::System::Void _ctor(::System::IntPtr E515324A554198D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE__CTOR_OFFSET))(this, E515324A554198D6);
		}

		static ::System::Void InvokeOnCapturedPhotoToMemoryDelegate(::UnityEngine::Windows::WebCam::PhotoCapture_OnCapturedToMemoryCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C, ::System::IntPtr ACB4793F6D11E497)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::PhotoCapture_OnCapturedToMemoryCallback*, ::System::Int64, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONCAPTUREDPHOTOTOMEMORYDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C, ACB4793F6D11E497);
		}

		static ::System::Void InvokeOnCreatedResourceDelegate(::UnityEngine::Windows::WebCam::PhotoCapture_OnCaptureResourceCreatedCallback* B3D271288425E9AB, ::System::IntPtr B5BCD9A797E5EB0E)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::PhotoCapture_OnCaptureResourceCreatedCallback*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONCREATEDRESOURCEDELEGATE_OFFSET))(B3D271288425E9AB, B5BCD9A797E5EB0E);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_FINALIZE_OFFSET))(this);
		}

		static ::UnityEngine::Windows::WebCam::PhotoCapture_PhotoCaptureResult MakeCaptureResult(::System::Int64 A142297AC0CE067C)
		{
			return ((::UnityEngine::Windows::WebCam::PhotoCapture_PhotoCaptureResult(*)(::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_MAKECAPTURERESULT_OFFSET))(A142297AC0CE067C);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_Internal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_DISPOSE_INTERNAL_OFFSET))(this);
		}

		static ::System::Void InvokeOnPhotoModeStartedDelegate(::UnityEngine::Windows::WebCam::PhotoCapture_OnPhotoModeStartedCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::PhotoCapture_OnPhotoModeStartedCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONPHOTOMODESTARTEDDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}

		::System::Void DisposeThreaded_Internal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_DISPOSETHREADED_INTERNAL_OFFSET))(this);
		}

		static ::System::Void InvokeOnPhotoModeStoppedDelegate(::UnityEngine::Windows::WebCam::PhotoCapture_OnPhotoModeStoppedCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::PhotoCapture_OnPhotoModeStoppedCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONPHOTOMODESTOPPEDDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}

		static ::System::Void InvokeOnCapturedPhotoToDiskDelegate(::UnityEngine::Windows::WebCam::PhotoCapture_OnCapturedToDiskCallback* B3D271288425E9AB, ::System::Int64 A142297AC0CE067C)
		{
			return ((::System::Void(*)(::UnityEngine::Windows::WebCam::PhotoCapture_OnCapturedToDiskCallback*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_WEBCAM_PHOTOCAPTURE_INVOKEONCAPTUREDPHOTOTODISKDELEGATE_OFFSET))(B3D271288425E9AB, A142297AC0CE067C);
		}
	};
}
