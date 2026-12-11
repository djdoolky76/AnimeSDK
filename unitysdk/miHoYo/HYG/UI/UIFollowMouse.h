#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_UIFOLLOWMOUSE_SETCAMERA_OFFSET UNITYSDK_OFFSET(0xCD43AE0)
#define MIHOYO_HYG_UI_UIFOLLOWMOUSE_SETISCANUPDATE_OFFSET UNITYSDK_OFFSET(0xCD44160)
#define MIHOYO_HYG_UI_UIFOLLOWMOUSE_UPDATE_OFFSET UNITYSDK_OFFSET(0xCD43B90)
#define MIHOYO_HYG_UI_UIFOLLOWMOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD44200)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIFollowMouse_TypeDefinitionIndex = 16153;

	class UIFollowMouse : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* rectParent; // 0x20
		::System::Single maxDis; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* _uiCamera; // 0x30
		::System::Boolean _isCanUpdate; // 0x38
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector3 _mousePos; // 0x3C
		::System::Single _z; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIFOLLOWMOUSE__CTOR_OFFSET))(this);
		}

		::System::Void SetCamera(::UnityEngine::Camera* F7F456AB5EFD2E6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIFOLLOWMOUSE_SETCAMERA_OFFSET))(this, F7F456AB5EFD2E6D);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIFOLLOWMOUSE_UPDATE_OFFSET))(this);
		}

		::System::Void SetIsCanUpdate(::System::Boolean F494F0A9BAEA481A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIFOLLOWMOUSE_SETISCANUPDATE_OFFSET))(this, F494F0A9BAEA481A);
		}
	};
}
