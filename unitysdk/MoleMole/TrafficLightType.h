#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int TrafficLightType_TypeDefinitionIndex = 63496;

	enum class TrafficLightType : ::System::Int32
	{
		Red = 0,
		Green = 3,
		None = 5,
		Yellow = 4,
		Green_Breath = 2,
		Red_Breath = 1,
	};
}
