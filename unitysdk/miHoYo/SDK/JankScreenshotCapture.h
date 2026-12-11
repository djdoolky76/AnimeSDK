#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MiHoYo::SDK { class JankScreenshotConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ADD_ONJANKSCREENSHOTREQUEST_OFFSET UNITYSDK_OFFSET(0x851A890)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ALLOCATECAPTURERESOURCES_OFFSET UNITYSDK_OFFSET(0x85192D0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_AWAKE_OFFSET UNITYSDK_OFFSET(0x8519EC0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_CAPTURELOOP_OFFSET UNITYSDK_OFFSET(0x8518880)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_DISABLE_OFFSET UNITYSDK_OFFSET(0x851A690)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ENABLE_OFFSET UNITYSDK_OFFSET(0x851A920)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_GETSTATUSINFO_OFFSET UNITYSDK_OFFSET(0x851A7E0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x851A460)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_HANDLEBUILTINJANK_OFFSET UNITYSDK_OFFSET(0x85188D0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_INITBUILTINMODE_OFFSET UNITYSDK_OFFSET(0x8519270)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_NATIVEUPLOADSCREENSHOTPUBLIC_OFFSET UNITYSDK_OFFSET(0x8519D00)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_NATIVEUPLOADSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x8519C40)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x85186A0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x851A540)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONJANKNOTIFIED_OFFSET UNITYSDK_OFFSET(0x851B210)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONSCENECHANGED_OFFSET UNITYSDK_OFFSET(0x851A470)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_RELEASECAPTURERESOURCES_OFFSET UNITYSDK_OFFSET(0x851A0A0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_REMOVE_ONJANKSCREENSHOTREQUEST_OFFSET UNITYSDK_OFFSET(0x851A730)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE_UPLOADGAMESCREENSHOT_OFFSET UNITYSDK_OFFSET(0x851A7D0)
#define MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x8518660)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int JankScreenshotCapture_TypeDefinitionIndex = 46889;

	class JankScreenshotCapture : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MiHoYo::SDK::JankScreenshotCapture** StaticGet__instance()
		{
			return (::MiHoYo::SDK::JankScreenshotCapture**)Il2CppClass::FromTypeDefinitionIndex(JankScreenshotCapture_TypeDefinitionIndex)->GetStaticField(0x5720, 2);
		}
		// static const ::System::Int32 MAX_RING_BUFFER_BYTES = 0x2000000; // 0x0
		::System::Boolean _isEnabled; // 0x20
		::System::Byte _padding0[0x7];
		::MiHoYo::SDK::JankScreenshotConfig* _config; // 0x28
		::UnityEngine::RenderTexture* _fullScreenRT; // 0x30
		::UnityEngine::Texture2D* _captureTex; // 0x38
		::UnityEngine::RenderTexture* _downscaleRT; // 0x40
		::System::Int32 _captureWidth; // 0x48
		::System::Int32 _captureHeight; // 0x4C
		::System::Int32 _srcWidth; // 0x50
		::System::Int32 _srcHeight; // 0x54
		::System::Int32 _ringSize; // 0x58
		::System::Byte _padding1[0x4];
		::Il2CppArray<::Il2CppArray<::System::Byte>*>* _ringBuffer; // 0x60
		::System::Int32 _ringIndex; // 0x68
		::System::Int32 _ringCount; // 0x6C
		::System::Int32 _frameCounter; // 0x70
		::System::Byte _padding2[0x4];
		::System::Object* _ringLock; // 0x78
		::UnityEngine::Texture2D* _encodeTex; // 0x80
		::UnityEngine::Coroutine* _captureCoroutine; // 0x88
		::System::Action_3<::System::String*, ::System::Int64, ::System::Boolean>* OnJankScreenshotRequest; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE__CTOR_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean FEC8D0CDD6BB2DB5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONAPPLICATIONPAUSE_OFFSET))(this, FEC8D0CDD6BB2DB5);
		}

		::System::Void HandleBuiltinJank(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_HANDLEBUILTINJANK_OFFSET))(this, A310C6A74A7BD188, A2ADCD9AD918B003);
		}

		::System::Void InitBuiltinMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_INITBUILTINMODE_OFFSET))(this);
		}

		static ::System::Void NativeUploadScreenshot(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::System::String* B654880691BAAA51)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_NATIVEUPLOADSCREENSHOT_OFFSET))(A310C6A74A7BD188, A2ADCD9AD918B003, B654880691BAAA51);
		}

		static ::System::Void NativeUploadScreenshotPublic(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::System::String* B654880691BAAA51)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_NATIVEUPLOADSCREENSHOTPUBLIC_OFFSET))(A310C6A74A7BD188, A2ADCD9AD918B003, B654880691BAAA51);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_AWAKE_OFFSET))(this);
		}

		::System::Void ReleaseCaptureResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_RELEASECAPTURERESOURCES_OFFSET))(this);
		}

		static ::MiHoYo::SDK::JankScreenshotCapture* get_Instance()
		{
			return ((::MiHoYo::SDK::JankScreenshotCapture*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_GET_INSTANCE_OFFSET))();
		}

		::System::Void OnSceneChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONSCENECHANGED_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONDESTROY_OFFSET))(this);
		}

		::System::Void remove_OnJankScreenshotRequest(::System::Action_3<::System::String*, ::System::Int64, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::String*, ::System::Int64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_REMOVE_ONJANKSCREENSHOTREQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* CaptureLoop()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_CAPTURELOOP_OFFSET))(this);
		}

		::System::Void UploadGameScreenshot(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::Il2CppArray<::System::Byte>* BC78B0DBA2D26415)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_UPLOADGAMESCREENSHOT_OFFSET))(this, A310C6A74A7BD188, A2ADCD9AD918B003, BC78B0DBA2D26415);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_DISABLE_OFFSET))(this);
		}

		::System::String* GetStatusInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_GETSTATUSINFO_OFFSET))(this);
		}

		::System::Void add_OnJankScreenshotRequest(::System::Action_3<::System::String*, ::System::Int64, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::String*, ::System::Int64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ADD_ONJANKSCREENSHOTREQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AllocateCaptureResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ALLOCATECAPTURERESOURCES_OFFSET))(this);
		}

		::System::Void Enable(::MiHoYo::SDK::JankScreenshotConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JankScreenshotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ENABLE_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void OnJankNotified(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::System::Boolean F82AD810C4CED5C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCAPTURE_ONJANKNOTIFIED_OFFSET))(this, A310C6A74A7BD188, A2ADCD9AD918B003, F82AD810C4CED5C2);
		}
	};
}
