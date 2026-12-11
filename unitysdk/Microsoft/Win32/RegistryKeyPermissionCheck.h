#pragma once
#include "unitysdk/unitysdk.h"

namespace Microsoft::Win32
{
	inline static constexpr unsigned int RegistryKeyPermissionCheck_TypeDefinitionIndex = 41882;

	enum class RegistryKeyPermissionCheck : ::System::Int32
	{
		Default = 0,
		ReadSubTree = 1,
		ReadWriteSubTree = 2,
	};
}
