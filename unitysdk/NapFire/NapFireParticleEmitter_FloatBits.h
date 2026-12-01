#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireParticleEmitter_FloatBits_TypeDefinitionIndex = 18116;

	struct alignas(4) NapFireParticleEmitter_FloatBits
	{
		::System::UInt32 Word; // 0x10
		::System::Single Float; // 0x10
	};
}
