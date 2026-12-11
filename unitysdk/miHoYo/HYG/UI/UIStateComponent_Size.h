#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tween; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE_CLEARDOTWEEN_OFFSET UNITYSDK_OFFSET(0xA7152D0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE_DISABLE_OFFSET UNITYSDK_OFFSET(0xA715180)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE_INVOK_OFFSET UNITYSDK_OFFSET(0xA715380)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE__CTOR_OFFSET UNITYSDK_OFFSET(0xA715620)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE___IFIXBASEPROXY_DISABLE_OFFSET UNITYSDK_OFFSET(0xA715610)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Size_TypeDefinitionIndex = 25849;

	class UIStateComponent_Size
	{
	public:
		::DG::Tweening::Tween* _dt; // 0x20
		::UnityEngine::Vector2 size; // 0x28
		::System::Single sizeDoTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE__CTOR_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE_DISABLE_OFFSET))(this);
		}

		::System::Void ClearDOTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE_CLEARDOTWEEN_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE_INVOK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SIZE___IFIXBASEPROXY_DISABLE_OFFSET))(this);
		}
	};
}
