#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterArcParams_TypeDefinitionIndex = 18491;

	struct alignas(4) EmitterArcParams
	{
		::System::Single arcAngle; // 0x10
		::System::Single arcSpread; // 0x14
		::System::Single arcSpeed; // 0x18
		::System::Int32 arcMode; // 0x1C
	};
}
