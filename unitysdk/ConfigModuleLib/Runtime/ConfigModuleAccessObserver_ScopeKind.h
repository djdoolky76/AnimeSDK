#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_ScopeKind_TypeDefinitionIndex = 8550;

	enum class ConfigModuleAccessObserver_ScopeKind : ::System::Byte
	{
		UnloadPhase = 2,
		Suppress = 3,
		None = 0,
		PreloadPhase = 1,
	};
}
