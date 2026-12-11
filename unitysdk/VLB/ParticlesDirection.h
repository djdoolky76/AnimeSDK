#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int ParticlesDirection_TypeDefinitionIndex = 59088;

	enum class ParticlesDirection : ::System::Int32
	{
		Random = 0,
		LocalSpace = 1,
		WorldSpace = 2,
	};
}
