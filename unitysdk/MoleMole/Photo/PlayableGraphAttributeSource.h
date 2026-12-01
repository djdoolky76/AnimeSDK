#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Photo
{
	inline static constexpr unsigned int PlayableGraphAttributeSource_TypeDefinitionIndex = 47515;

	enum class PlayableGraphAttributeSource : ::System::Byte
	{
		Curve = 2,
		Property = 1,
		Variable = 0,
	};
}
