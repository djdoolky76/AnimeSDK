#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYDROPDOWNDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB05E180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioQualityEntry_AudioQualityDropdownDisplay_TypeDefinitionIndex = 6043;

	class AudioQualityEntry_AudioQualityDropdownDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOQUALITYDROPDOWNDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
