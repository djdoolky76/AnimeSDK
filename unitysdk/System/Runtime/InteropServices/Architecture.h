#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int Architecture_TypeDefinitionIndex = 42208;

	enum class Architecture : ::System::Int32
	{
		X86 = 0,
		X64 = 1,
		Arm = 2,
		Arm64 = 3,
	};
}
