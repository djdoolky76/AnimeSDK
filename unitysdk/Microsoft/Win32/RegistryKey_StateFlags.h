#pragma once
#include "unitysdk/unitysdk.h"

namespace Microsoft::Win32
{
	inline static constexpr unsigned int RegistryKey_StateFlags_TypeDefinitionIndex = 43304;

	enum class RegistryKey_StateFlags : ::System::Int32
	{
		Dirty = 1,
		SystemKey = 2,
		WriteAccess = 4,
		PerfData = 8,
	};
}
