#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessOperation_TypeDefinitionIndex = 8015;

	enum class ConfigModuleAccessOperation : ::System::Byte
	{
		Access = 0,
		Preload = 1,
		Unload = 2,
	};
}
