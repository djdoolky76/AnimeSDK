#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int KernelResourceKind_TypeDefinitionIndex = 18182;

	enum class KernelResourceKind : ::System::Int32
	{
		Texture = 0,
		RawBuffer = 1,
		TypedBuffer = 2,
	};
}
