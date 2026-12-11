#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"

class AutoHideHelper;
namespace DG::Tweening { class DOTweenAnimation; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UI { class RawImage; }

#define MIHOYO_HYG_BLURBG_CAPTURESCENEONLY_OFFSET UNITYSDK_OFFSET(0xD21BC00)
#define MIHOYO_HYG_BLURBG_CAPTURESCREENSHOT2_OFFSET UNITYSDK_OFFSET(0xD21C250)
#define MIHOYO_HYG_BLURBG_CAPTURESCREENSHOT3_OFFSET UNITYSDK_OFFSET(0xD21C330)
#define MIHOYO_HYG_BLURBG_CAPTURESCREENSHOT_OFFSET UNITYSDK_OFFSET(0xD21C010)
#define MIHOYO_HYG_BLURBG_FINISHSCENECAPTURE_OFFSET UNITYSDK_OFFSET(0xD21CEF0)
#define MIHOYO_HYG_BLURBG_GETBACKBUFFERCAPTUREUVRECT_OFFSET UNITYSDK_OFFSET(0xD21D070)
#define MIHOYO_HYG_BLURBG_GETCAMERACAPTUREUVRECT_OFFSET UNITYSDK_OFFSET(0xD21D270)
#define MIHOYO_HYG_BLURBG_GETDISPLAYVIEWPORT_OFFSET UNITYSDK_OFFSET(0xD21C450)
#define MIHOYO_HYG_BLURBG_GETFILLALPHAMATERIAL_OFFSET UNITYSDK_OFFSET(0xD21D6F0)
#define MIHOYO_HYG_BLURBG_GETUPRIGHTSCREENCAPTUREUVRECT_OFFSET UNITYSDK_OFFSET(0xD21CC20)
#define MIHOYO_HYG_BLURBG_GET_CAPTURERATIO_OFFSET UNITYSDK_OFFSET(0xD21CCD0)
#define MIHOYO_HYG_BLURBG_HASCAPTUREDTEXTURE_OFFSET UNITYSDK_OFFSET(0xD21B950)
#define MIHOYO_HYG_BLURBG_HIDEOBJ_OFFSET UNITYSDK_OFFSET(0xD21C760)
#define MIHOYO_HYG_BLURBG_INVALIDATECAPTURE_OFFSET UNITYSDK_OFFSET(0xD21D1C0)
#define MIHOYO_HYG_BLURBG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD21D480)
#define MIHOYO_HYG_BLURBG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD21D520)
#define MIHOYO_HYG_BLURBG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD21B7B0)
#define MIHOYO_HYG_BLURBG_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xD21D350)
#define MIHOYO_HYG_BLURBG_RELEASECAPTUREDTEXTURE_OFFSET UNITYSDK_OFFSET(0xD21CCE0)
#define MIHOYO_HYG_BLURBG_RESTORECAPTUREDIMAGE_OFFSET UNITYSDK_OFFSET(0xD21BAD0)
#define MIHOYO_HYG_BLURBG_SHOWOBJ_OFFSET UNITYSDK_OFFSET(0xD21CA90)
#define MIHOYO_HYG_BLURBG_STARTCAPTURECOROUTINE_OFFSET UNITYSDK_OFFSET(0xD21C0F0)
#define MIHOYO_HYG_BLURBG_STOPCAPTURECOROUTINE_OFFSET UNITYSDK_OFFSET(0xD21C8E0)
#define MIHOYO_HYG_BLURBG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD21D020)
#define MIHOYO_HYG_BLURBG__CTOR_OFFSET UNITYSDK_OFFSET(0xD21C410)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlurBG_TypeDefinitionIndex = 17675;

	class BlurBG : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Material** StaticGet__fillAlphaMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BlurBG_TypeDefinitionIndex)->GetStaticField(0x10810, 2);
		}
		static ::System::Int32* StaticGet_DisableAlphaID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurBG_TypeDefinitionIndex)->GetStaticField(0x93DC, 1);
		}
		// static const ::System::Int32 k_SceneCaptureTimeoutFrames = 0x3C; // 0x0
		::DG::Tweening::DOTweenAnimation* fadeIn; // 0x20
		::UnityEngine::UI::RawImage* bgImage; // 0x28
		::System::Int32 testCaptureType; // 0x30
		::System::Int32 mobileCaptureRatio; // 0x34
		::System::Int32 pcCaptureRatio; // 0x38
		::System::Boolean useAutoHideHelper; // 0x3C
		::System::Boolean captureSceneOnly; // 0x3D
		::System::Boolean reuseCaptureAfterDisable; // 0x3E
		::System::Byte _padding0[0x1];
		::AutoHideHelper* _autoHideHelper; // 0x40
		::UnityEngine::Shader* _fillAlphaShader; // 0x48
		::UnityEngine::Color _defaultColor; // 0x50
		::System::Boolean _cursorSuppressionActive; // 0x60
		::System::Boolean _isHidingObjects; // 0x61
		::System::Byte _padding1[0x2];
		::System::Int32 _sceneCaptureVersion; // 0x64
		::System::Boolean _sceneCapturePending; // 0x68
		::System::Byte _padding2[0x7];
		::UnityEngine::Coroutine* _captureCoroutine; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_ONENABLE_OFFSET))(this);
		}

		::System::Boolean HasCapturedTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_HASCAPTUREDTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Rect GetDisplayViewport()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_GETDISPLAYVIEWPORT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CaptureScreenshot()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_CAPTURESCREENSHOT_OFFSET))(this);
		}

		::System::Void CaptureSceneOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_CAPTURESCENEONLY_OFFSET))(this);
		}

		::System::Void RestoreCapturedImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_RESTORECAPTUREDIMAGE_OFFSET))(this);
		}

		::System::Void StopCaptureCoroutine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_STOPCAPTURECOROUTINE_OFFSET))(this);
		}

		::System::Void ShowObj()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_SHOWOBJ_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CaptureScreenshot3()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_CAPTURESCREENSHOT3_OFFSET))(this);
		}

		::UnityEngine::Rect GetUprightScreenCaptureUVRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_GETUPRIGHTSCREENCAPTUREUVRECT_OFFSET))(this);
		}

		::System::Int32 get_CaptureRatio()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_GET_CAPTURERATIO_OFFSET))(this);
		}

		::System::Void ReleaseCapturedTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_RELEASECAPTUREDTEXTURE_OFFSET))(this);
		}

		::System::Void FinishSceneCapture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_FINISHSCENECAPTURE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CaptureScreenshot2()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_CAPTURESCREENSHOT2_OFFSET))(this);
		}

		::UnityEngine::Rect GetBackBufferCaptureUVRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_GETBACKBUFFERCAPTUREUVRECT_OFFSET))(this);
		}

		::System::Void InvalidateCapture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_INVALIDATECAPTURE_OFFSET))(this);
		}

		::System::Void HideObj()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_HIDEOBJ_OFFSET))(this);
		}

		static ::UnityEngine::Rect GetCameraCaptureUVRect()
		{
			return ((::UnityEngine::Rect(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_GETCAMERACAPTUREUVRECT_OFFSET))();
		}

		::System::Void PlayFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_PLAYFADEIN_OFFSET))(this);
		}

		::System::Void StartCaptureCoroutine(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_STARTCAPTURECOROUTINE_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Material* GetFillAlphaMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_GETFILLALPHAMATERIAL_OFFSET))(this);
		}
	};
}
