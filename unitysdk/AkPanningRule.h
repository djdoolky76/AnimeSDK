#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkPanningRule_TypeDefinitionIndex = 55791;

enum class AkPanningRule : ::System::Byte
{
	AkPanningRule_Speakers = 0,
	AkPanningRule_Headphones = 1,
	AkPanningRule_Last = 2,
};
