#pragma once
#include "unitysdk/unitysdk.h"

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int Condition_TypeDefinitionIndex = 41000;

	enum class Condition : ::System::Int32
	{
		InArray = 0,
		InObject = 1,
		NotAProperty = 2,
		Property = 3,
		Value = 4,
	};
}
