#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int EtherEyesObjectType_TypeDefinitionIndex = 69081;

	enum class EtherEyesObjectType : ::System::Int32
	{
		Show = 2,
		BreakCore = 1,
		Find = 3,
		Fix = 6,
		Break = 0,
		PathWire = 5,
		Path = 4,
	};
}
