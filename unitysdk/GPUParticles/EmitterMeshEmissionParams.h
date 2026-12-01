#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterMeshEmissionParams_TypeDefinitionIndex = 18492;

	struct alignas(4) EmitterMeshEmissionParams
	{
		::System::Single meshEmissionSpeed; // 0x10
		::System::Int32 meshEmissionMode; // 0x14
	};
}
