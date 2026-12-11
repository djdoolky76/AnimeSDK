#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AudioVolumeEntry.h"

#define MIHOYO_HYG_SFXVOLUMEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB904210)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SFXVolumeEntry_TypeDefinitionIndex = 9427;

	class SFXVolumeEntry : public ::miHoYo::HYG::AudioVolumeEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SFXVOLUMEENTRY__CTOR_OFFSET))(this);
		}
	};
}
