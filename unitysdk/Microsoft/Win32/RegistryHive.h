#pragma once
#include "unitysdk/unitysdk.h"

namespace Microsoft::Win32
{
	inline static constexpr unsigned int RegistryHive_TypeDefinitionIndex = 42948;

	enum class RegistryHive : ::System::Int32
	{
		ClassesRoot = -2147483648,
		CurrentUser = -2147483647,
		LocalMachine = -2147483646,
		Users = -2147483645,
		PerformanceData = -2147483644,
		CurrentConfig = -2147483643,
		DynData = -2147483642,
	};
}
