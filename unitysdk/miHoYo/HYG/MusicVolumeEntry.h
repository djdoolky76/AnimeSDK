#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AudioVolumeEntry.h"

#define MIHOYO_HYG_MUSICVOLUMEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBEC1180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MusicVolumeEntry_TypeDefinitionIndex = 11060;

	class MusicVolumeEntry : public ::miHoYo::HYG::AudioVolumeEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MUSICVOLUMEENTRY__CTOR_OFFSET))(this);
		}
	};
}
