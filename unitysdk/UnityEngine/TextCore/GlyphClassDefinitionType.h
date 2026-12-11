#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore
{
	inline static constexpr unsigned int GlyphClassDefinitionType_TypeDefinitionIndex = 61050;

	enum class GlyphClassDefinitionType : ::System::Int32
	{
		Undefined = 0,
		Base = 1,
		Ligature = 2,
		Mark = 3,
		Component = 4,
	};
}
