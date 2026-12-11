#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_GPUPARTICLES_BASESETTING_SETUP_OFFSET UNITYSDK_OFFSET(0xC8C6180)
#define MIHOYO_HYG_GPUPARTICLES_BASESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C6220)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int BaseSetting_TypeDefinitionIndex = 14718;

	class BaseSetting : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_BASESETTING__CTOR_OFFSET))(this);
		}

		::System::Void Setup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_BASESETTING_SETUP_OFFSET))(this);
		}
	};
}
