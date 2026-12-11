#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/ToggleGroup.h"

#define MIHOYO_HYG_UI_TOGGLEGROUPEX__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE69E0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ToggleGroupEx_TypeDefinitionIndex = 20781;

	class ToggleGroupEx : public ::UnityEngine::UI::ToggleGroup
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEGROUPEX__CTOR_OFFSET))(this);
		}
	};
}
