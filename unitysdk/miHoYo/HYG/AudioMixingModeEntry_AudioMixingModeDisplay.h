#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD10ED00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioMixingModeEntry_AudioMixingModeDisplay_TypeDefinitionIndex = 17320;

	class AudioMixingModeEntry_AudioMixingModeDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
