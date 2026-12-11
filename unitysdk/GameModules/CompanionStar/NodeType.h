#pragma once
#include "unitysdk/unitysdk.h"

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int NodeType_TypeDefinitionIndex = 5500;

	enum class NodeType : ::System::Int32
	{
		Normal = 0,
		Special = 1,
		Center = 2,
	};
}
