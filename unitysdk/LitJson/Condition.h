#pragma once
#include "unitysdk/unitysdk.h"

namespace LitJson
{
	inline static constexpr unsigned int Condition_TypeDefinitionIndex = 8698;

	enum class Condition : ::System::Int32
	{
		InObject = 1,
		NotAProperty = 2,
		Property = 3,
		Value = 4,
		InArray = 0,
		Comment = 5,
	};
}
