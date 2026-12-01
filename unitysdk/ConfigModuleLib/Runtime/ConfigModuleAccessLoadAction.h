#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessLoadAction_TypeDefinitionIndex = 8219;

	enum class ConfigModuleAccessLoadAction : ::System::Byte
	{
		WaitPreload = 2,
		StartLoad = 1,
		None = 0,
	};
}
