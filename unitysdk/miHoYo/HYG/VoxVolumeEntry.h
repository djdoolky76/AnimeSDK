#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AudioVolumeEntry.h"

#define MIHOYO_HYG_VOXVOLUMEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4147B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VoxVolumeEntry_TypeDefinitionIndex = 12824;

	class VoxVolumeEntry : public ::miHoYo::HYG::AudioVolumeEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOXVOLUMEENTRY__CTOR_OFFSET))(this);
		}
	};
}
