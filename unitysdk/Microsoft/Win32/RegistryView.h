#pragma once
#include "unitysdk/unitysdk.h"

namespace Microsoft::Win32
{
	inline static constexpr unsigned int RegistryView_TypeDefinitionIndex = 42263;

	enum class RegistryView : ::System::Int32
	{
		Default = 0,
		Registry64 = 256,
		Registry32 = 512,
	};
}
