#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SwitchEntryDisplay.h"

#define MIHOYO_HYG_VSYNCENTRY_VSYNCDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8AC61A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VSyncEntry_VSyncDisplay_TypeDefinitionIndex = 20435;

	class VSyncEntry_VSyncDisplay : public ::miHoYo::HYG::SwitchEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VSYNCENTRY_VSYNCDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
