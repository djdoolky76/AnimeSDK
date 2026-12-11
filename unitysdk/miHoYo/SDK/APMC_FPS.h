#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class APMC_FPS_FPSJankCallbackDelegate; }
namespace MiHoYo::SDK { class JankScreenshotConfig; }
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_SDK_APMC_FPS_DISABLEJANKSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x84ABD60)
#define MIHOYO_SDK_APMC_FPS_ENABLEJANKSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x84AB390)
#define MIHOYO_SDK_APMC_FPS_NATIVESETJANKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84AB280)
#define MIHOYO_SDK_APMC_FPS_NATIVESETJANKMININTERVAL_OFFSET UNITYSDK_OFFSET(0x84AB310)
#define MIHOYO_SDK_APMC_FPS_ONFRAMETIME_OFFSET UNITYSDK_OFFSET(0x84ACC80)
#define MIHOYO_SDK_APMC_FPS_ONJANKNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x84AC2E0)
#define MIHOYO_SDK_APMC_FPS_ONNATIVEJANKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84AB270)
#define MIHOYO_SDK_APMC_FPS_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x84ACCC0)
#define MIHOYO_SDK_APMC_FPS_ONRESUME_OFFSET UNITYSDK_OFFSET(0x84ACCF0)
#define MIHOYO_SDK_APMC_FPS_REJECTUPLOAD_OFFSET UNITYSDK_OFFSET(0x84AC100)
#define MIHOYO_SDK_APMC_FPS_SCENEBEGIN_OFFSET UNITYSDK_OFFSET(0x84AC650)
#define MIHOYO_SDK_APMC_FPS_SCENEEND_OFFSET UNITYSDK_OFFSET(0x84AC9A0)
#define MIHOYO_SDK_APMC_FPS_SETCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x84ACB40)
#define MIHOYO_SDK_APMC_FPS_UPLOADJANKSCREENSHOT_1_OFFSET UNITYSDK_OFFSET(0x84AC1A0)
#define MIHOYO_SDK_APMC_FPS_UPLOADJANKSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x84ABF50)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_FPS_TypeDefinitionIndex = 46651;

	class APMC_FPS : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::APMC_FPS_FPSJankCallbackDelegate** StaticGet__jankCallbackDelegate()
		{
			return (::MiHoYo::SDK::APMC_FPS_FPSJankCallbackDelegate**)Il2CppClass::FromTypeDefinitionIndex(APMC_FPS_TypeDefinitionIndex)->GetStaticField(0x5318, 2);
		}
		static ::System::Boolean* StaticGet__jankScreenshotActive()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(APMC_FPS_TypeDefinitionIndex)->GetStaticField(0x6C4, 1);
		}
		// static const ::System::String* REPORT_INTERVAL_MINUTES; // 0x0
		// static const ::System::String* REPORT_PRIORITY; // 0x0
		// static const ::System::String* INVOKE_SCENE_BEGIN; // 0x0
		// static const ::System::String* INVOKE_SCENE_END; // 0x0
		// static const ::System::String* INVOKE_SET_CUSTOM_DATA; // 0x0
		// static const ::System::String* INVOKE_ON_FRAME_TIME; // 0x0
		// static const ::System::Int32 MAX_CUSTOM_DATA_PAYLOAD_BYTES = 0x1800; // 0x0
		// static const ::System::String* INVOKE_SET_JANK_SCREENSHOT; // 0x0
		// static const ::System::Int32 MAX_SCREENSHOT_BYTES = 0x180000; // 0x0
		// static const ::System::Int32 MAX_REPORT_ID_LENGTH = 0x100; // 0x0

		static ::System::Void NativeSetJankCallback(::MiHoYo::SDK::APMC_FPS_FPSJankCallbackDelegate* B3D271288425E9AB, ::System::IntPtr B022044654C27E89)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::APMC_FPS_FPSJankCallbackDelegate*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_NATIVESETJANKCALLBACK_OFFSET))(B3D271288425E9AB, B022044654C27E89);
		}

		static ::System::Void NativeSetJankMinInterval(::System::Int64 BD599A9EEDED52EF)
		{
			return ((::System::Void(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_NATIVESETJANKMININTERVAL_OFFSET))(BD599A9EEDED52EF);
		}

		static ::System::Void EnableJankScreenshot(::MiHoYo::SDK::JankScreenshotConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JankScreenshotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_ENABLEJANKSCREENSHOT_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void DisableJankScreenshot()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_DISABLEJANKSCREENSHOT_OFFSET))();
		}

		static ::System::Boolean UploadJankScreenshot(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::Il2CppArray<::System::Byte>* BC78B0DBA2D26415)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int64, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_UPLOADJANKSCREENSHOT_OFFSET))(A310C6A74A7BD188, A2ADCD9AD918B003, BC78B0DBA2D26415);
		}

		static ::System::Boolean RejectUpload(::System::String* A24737F408AC5048, ::System::String* F2A0B25023CCC4BD)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_REJECTUPLOAD_OFFSET))(A24737F408AC5048, F2A0B25023CCC4BD);
		}

		static ::System::Boolean UploadJankScreenshot_1(::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Int32 F489F8CE4C4D1749)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int64, ::UnityEngine::Texture2D*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_UPLOADJANKSCREENSHOT_1_OFFSET))(A310C6A74A7BD188, A2ADCD9AD918B003, B8D498C47B287F78, F489F8CE4C4D1749);
		}

		static ::System::Void OnNativeJankCallback(::System::IntPtr B022044654C27E89, ::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::System::Int32 F82AD810C4CED5C2)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_ONNATIVEJANKCALLBACK_OFFSET))(B022044654C27E89, A310C6A74A7BD188, A2ADCD9AD918B003, F82AD810C4CED5C2);
		}

		static ::System::Void OnJankNotification(::System::String* F9294F78F031FC7D)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_ONJANKNOTIFICATION_OFFSET))(F9294F78F031FC7D);
		}

		static ::System::Void SceneBegin(::System::String* E15E6FFE3340D730, ::System::String* FA39DDDC5B714DD9)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_SCENEBEGIN_OFFSET))(E15E6FFE3340D730, FA39DDDC5B714DD9);
		}

		static ::System::Void SceneEnd()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_SCENEEND_OFFSET))();
		}

		static ::System::Void SetCustomData(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_SETCUSTOMDATA_OFFSET))(A75578962033A1D2);
		}

		static ::System::Void OnFrameTime(::System::Double AA6C73990C457B29)
		{
			return ((::System::Void(*)(::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_ONFRAMETIME_OFFSET))(AA6C73990C457B29);
		}

		static ::System::Void OnPause()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_ONPAUSE_OFFSET))();
		}

		static ::System::Void OnResume()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_ONRESUME_OFFSET))();
		}
	};
}
