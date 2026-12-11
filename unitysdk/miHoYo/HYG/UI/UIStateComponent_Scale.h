#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_CLEARDOTWEEN_OFFSET UNITYSDK_OFFSET(0xCD05250)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_DISABLE_OFFSET UNITYSDK_OFFSET(0xCD05100)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_GETSCALETWEENID_OFFSET UNITYSDK_OFFSET(0xCD04FB0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_INVOK_OFFSET UNITYSDK_OFFSET(0xCD05320)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD05300)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE___IFIXBASEPROXY_DISABLE_OFFSET UNITYSDK_OFFSET(0xCD05730)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Scale_TypeDefinitionIndex = 16063;

	class UIStateComponent_Scale
	{
	public:
		// static const ::System::Int32 ScaleTweenIdSalt = 0x5C41E001; // 0x0
		::DG::Tweening::Tween* _dt; // 0x20
		::UnityEngine::Vector3 scale; // 0x28
		::System::Single scaleDoTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetScaleTweenId(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_GETSCALETWEENID_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_DISABLE_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_INVOK_OFFSET))(this);
		}

		::System::Void ClearDOTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE_CLEARDOTWEEN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SCALE___IFIXBASEPROXY_DISABLE_OFFSET))(this);
		}
	};
}
