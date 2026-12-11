#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_CALCULATESCREENPOSITIONANDSIZE_OFFSET UNITYSDK_OFFSET(0xC225990)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_GET_AUTOHIDEWHENOUTOFBOUNDS_OFFSET UNITYSDK_OFFSET(0xC226220)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0xC226150)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_ISPOSITIONINUIBOUNDS_OFFSET UNITYSDK_OFFSET(0xC226230)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC225820)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SCREENTOUILOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xC225EF0)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SETTRACKINGTARGET_OFFSET UNITYSDK_OFFSET(0xC2255B0)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SETUICANVAS_OFFSET UNITYSDK_OFFSET(0xC2258E0)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SETUIOBJECTACTIVE_OFFSET UNITYSDK_OFFSET(0xC225670)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SET_AUTOHIDEWHENOUTOFBOUNDS_OFFSET UNITYSDK_OFFSET(0xC226210)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_STOPTRACKING_OFFSET UNITYSDK_OFFSET(0xC226160)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_UPDATEUIPOSITION_OFFSET UNITYSDK_OFFSET(0xC225120)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_UPDATE_OFFSET UNITYSDK_OFFSET(0xC225070)
#define MIHOYO_HYG_UI_CAMERAFORCEFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xC2257F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CameraForceFollow_TypeDefinitionIndex = 12016;

	class CameraForceFollow : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* _targetUIObject; // 0x20
		::UnityEngine::Camera* _camera; // 0x28
		::UnityEngine::Canvas* _uiCanvas; // 0x30
		::System::Boolean _autoHideWhenOutOfBounds; // 0x38
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* _boundaryUIObject; // 0x40
		::System::Single _baseSizeMultiplier; // 0x48
		::System::Single _minSize; // 0x4C
		::System::Single _maxSize; // 0x50
		::System::Byte _padding1[0x4];
		::System::UInt64 _targetGuid; // 0x58
		::System::Boolean _isTracking; // 0x60
		::System::Boolean _isVisible; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_UPDATE_OFFSET))(this);
		}

		::System::Void SetTrackingTarget(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SETTRACKINGTARGET_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void SetUIObjectActive(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SETUIOBJECTACTIVE_OFFSET))(this, E6B76E4E056B1DF3);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_ONENABLE_OFFSET))(this);
		}

		::System::Void SetUICanvas(::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SETUICANVAS_OFFSET))(this, A3FEF5857301166E);
		}

		::System::Void UpdateUIPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_UPDATEUIPOSITION_OFFSET))(this);
		}

		::System::Boolean ScreenToUILocalPosition(::UnityEngine::Vector2 E824F269EEDAE6F3, ::UnityEngine::Vector2& B054E8E6430BB0A7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SCREENTOUILOCALPOSITION_OFFSET))(this, E824F269EEDAE6F3, B054E8E6430BB0A7);
		}

		::System::Boolean get_IsTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_GET_ISTRACKING_OFFSET))(this);
		}

		::System::Void StopTracking()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_STOPTRACKING_OFFSET))(this);
		}

		::System::Void set_AutoHideWhenOutOfBounds(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_SET_AUTOHIDEWHENOUTOFBOUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AutoHideWhenOutOfBounds()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_GET_AUTOHIDEWHENOUTOFBOUNDS_OFFSET))(this);
		}

		::System::Boolean IsPositionInUIBounds(::UnityEngine::Vector2 E824F269EEDAE6F3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_ISPOSITIONINUIBOUNDS_OFFSET))(this, E824F269EEDAE6F3);
		}

		::System::Boolean CalculateScreenPositionAndSize(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::UnityEngine::Vector2& E824F269EEDAE6F3, ::UnityEngine::Vector2& A243191777140314)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAFORCEFOLLOW_CALCULATESCREENPOSITIONANDSIZE_OFFSET))(this, A8ED4D0DFAAA0FDA, E824F269EEDAE6F3, A243191777140314);
		}
	};
}
