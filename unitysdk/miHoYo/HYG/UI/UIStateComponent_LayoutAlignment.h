#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextAnchor.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_LAYOUTALIGNMENT_INVOK_OFFSET UNITYSDK_OFFSET(0xA4A6270)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_LAYOUTALIGNMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A6260)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_LayoutAlignment_TypeDefinitionIndex = 25043;

	class UIStateComponent_LayoutAlignment
	{
	public:
		::UnityEngine::TextAnchor childAlignment; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_LAYOUTALIGNMENT__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_LAYOUTALIGNMENT_INVOK_OFFSET))(this);
		}
	};
}
