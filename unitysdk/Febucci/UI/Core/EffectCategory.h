#pragma once
#include "unitysdk/unitysdk.h"

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int EffectCategory_TypeDefinitionIndex = 60129;

	enum class EffectCategory : ::System::Int32
	{
		None = 0,
		Behaviors = 1,
		Appearances = 2,
		All = 3,
	};
}
