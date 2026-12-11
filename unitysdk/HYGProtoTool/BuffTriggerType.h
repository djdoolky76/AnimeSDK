#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuffTriggerType_TypeDefinitionIndex = 30162;

	enum class BuffTriggerType : ::System::Int32
	{
		None = 0,
		Chopping = 1,
		Mining = 2,
		Watering = 3,
		EatFood = 4,
		Fertilizing = 5,
	};
}
