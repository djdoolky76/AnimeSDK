#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ScreenCapture_StereoScreenCaptureMode.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOTASTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x150DCEA0)
#define UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOTASTEXTURE_OFFSET UNITYSDK_OFFSET(0x150DCE80)
#define UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOTINTORENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x150DCED0)
#define UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOT_1_OFFSET UNITYSDK_OFFSET(0x150DCEC0)
#define UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOT_OFFSET UNITYSDK_OFFSET(0x150DCE90)

namespace UnityEngine
{
	inline static constexpr unsigned int ScreenCapture_TypeDefinitionIndex = 61645;

	class ScreenCapture : public ::System::Object
	{
	public:
		static ::UnityEngine::Texture2D* CaptureScreenshotAsTexture(::System::Int32 F0ACC6B766DA04D5, ::UnityEngine::ScreenCapture_StereoScreenCaptureMode A7DB2060BC8311D6)
		{
			return ((::UnityEngine::Texture2D*(*)(::System::Int32, ::UnityEngine::ScreenCapture_StereoScreenCaptureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOTASTEXTURE_OFFSET))(F0ACC6B766DA04D5, A7DB2060BC8311D6);
		}

		static ::System::Void CaptureScreenshot(::System::String* E4C94691F5DEF2FB, ::System::Int32 F0ACC6B766DA04D5, ::UnityEngine::ScreenCapture_StereoScreenCaptureMode A72A6F9E5C9DBBAF)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::UnityEngine::ScreenCapture_StereoScreenCaptureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOT_OFFSET))(E4C94691F5DEF2FB, F0ACC6B766DA04D5, A72A6F9E5C9DBBAF);
		}

		static ::UnityEngine::Texture2D* CaptureScreenshotAsTexture_1()
		{
			return ((::UnityEngine::Texture2D*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOTASTEXTURE_1_OFFSET))();
		}

		static ::System::Void CaptureScreenshot_1(::System::String* E4C94691F5DEF2FB, ::System::Int32 F0ACC6B766DA04D5)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOT_1_OFFSET))(E4C94691F5DEF2FB, F0ACC6B766DA04D5);
		}

		static ::System::Void CaptureScreenshotIntoRenderTexture(::UnityEngine::RenderTexture* F0978CC2AEEE00BC)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREENCAPTURE_CAPTURESCREENSHOTINTORENDERTEXTURE_OFFSET))(F0978CC2AEEE00BC);
		}
	};
}
