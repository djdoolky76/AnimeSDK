#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_ACTIVE_INVOK_OFFSET UNITYSDK_OFFSET(0x85B6A70)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_ACTIVE__CTOR_OFFSET UNITYSDK_OFFSET(0x85B6B80)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Active_TypeDefinitionIndex = 137;

	class UIStateComponent_Active
	{
	public:
		::System::Boolean isActive; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ACTIVE__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ACTIVE_INVOK_OFFSET))(this);
		}
	};
}
