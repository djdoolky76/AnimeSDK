#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AudioVolumeEntry.h"

#define MIHOYO_HYG_MASTERVOLUMEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB27B170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MasterVolumeEntry_TypeDefinitionIndex = 6849;

	class MasterVolumeEntry : public ::miHoYo::HYG::AudioVolumeEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MASTERVOLUMEENTRY__CTOR_OFFSET))(this);
		}
	};
}
