#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ValueCompareType_TypeDefinitionIndex = 94471;

	enum class ValueCompareType : ::System::Int32
	{
		NotNullOrEmpty = 7,
		NotEqual = 6,
		Greater = 0,
		Between = 5,
		GreaterEqual = 1,
		LessEqual = 4,
		Less = 3,
		Equal = 2,
	};
}
