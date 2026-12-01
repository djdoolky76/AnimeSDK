#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Utils::CameraSequence
{
	inline static constexpr unsigned int AttributeSetType_TypeDefinitionIndex = 57835;

	enum class AttributeSetType : ::System::Int32
	{
		Clamp = 3,
		Value = 0,
		AtLeast = 1,
		AtMost = 2,
	};
}
