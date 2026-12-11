#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ParticleSystemPreset.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleSystemPresetGroup_TypeDefinitionIndex = 16466;

	struct alignas(8) ParticleSystemPresetGroup
	{
		::Il2CppArray<::miHoYo::HYG::ParticleSystemPreset>* presets; // 0x10
	};
}
