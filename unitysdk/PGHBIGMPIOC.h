#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PGHBIGMPIOC_TypeDefinitionIndex = 29605;

enum class PGHBIGMPIOC : ::System::UInt16
{
	LEFT_BRACKET = 3,
	FUNCTION = 5,
	OPERATOR = 2,
	FUNCTION_PARAM_DELIMITER = 6,
	VALUE = 1,
	NONE = 0,
	RIGHT_BRACKET = 4,
};
