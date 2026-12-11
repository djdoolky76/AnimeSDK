#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SwitchEntryDisplay.h"

#define MIHOYO_HYG_BLOOMENTRY_BLOOMDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA73D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BloomEntry_BloomDisplay_TypeDefinitionIndex = 5567;

	class BloomEntry_BloomDisplay : public ::miHoYo::HYG::SwitchEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOOMENTRY_BLOOMDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
