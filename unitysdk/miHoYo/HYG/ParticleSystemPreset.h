#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class ParticleSystem; }

#define MIHOYO_HYG_PARTICLESYSTEMPRESET_APPLY_OFFSET UNITYSDK_OFFSET(0xAF14160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleSystemPreset_TypeDefinitionIndex = 713;

	struct alignas(8) ParticleSystemPreset
	{
		::UnityEngine::ParticleSystem* ps; // 0x10
		::System::Int32 startFrame; // 0x18

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMPRESET_APPLY_OFFSET))(this);
		}
	};
}
