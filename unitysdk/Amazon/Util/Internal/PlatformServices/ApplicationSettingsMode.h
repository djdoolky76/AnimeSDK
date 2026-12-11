#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int ApplicationSettingsMode_TypeDefinitionIndex = 41680;

	enum class ApplicationSettingsMode : ::System::Int32
	{
		None = 0,
		Local = 1,
		Roaming = 2,
	};
}
