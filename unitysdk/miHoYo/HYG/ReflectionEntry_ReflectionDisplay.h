#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SwitchEntryDisplay.h"

#define MIHOYO_HYG_REFLECTIONENTRY_REFLECTIONDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6F440)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReflectionEntry_ReflectionDisplay_TypeDefinitionIndex = 4719;

	class ReflectionEntry_ReflectionDisplay : public ::miHoYo::HYG::SwitchEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONENTRY_REFLECTIONDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
