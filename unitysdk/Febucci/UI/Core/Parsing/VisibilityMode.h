#pragma once
#include "unitysdk/unitysdk.h"

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int VisibilityMode_TypeDefinitionIndex = 60170;

	enum class VisibilityMode : ::System::Int32
	{
		OnVisible = 1,
		OnHiding = 2,
		Persistent = 3,
	};
}
