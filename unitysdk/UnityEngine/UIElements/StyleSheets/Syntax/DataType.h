#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int DataType_TypeDefinitionIndex = 48755;

	enum class DataType : ::System::Int32
	{
		None = 0,
		Number = 1,
		Integer = 2,
		Length = 3,
		Percentage = 4,
		Color = 5,
		Resource = 6,
		Url = 7,
		Time = 8,
		Angle = 9,
		CustomIdent = 10,
	};
}
