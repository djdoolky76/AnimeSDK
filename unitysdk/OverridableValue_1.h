#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OverridableValue.h"

inline static constexpr unsigned int OverridableValue_1_TypeDefinitionIndex = 10787;

template <typename T>
class OverridableValue_1 : public ::OverridableValue
{
public:
	T originalValue; // 0x0
	::System::Boolean useOverrideValue; // 0x0
	T overrideValue; // 0x0
};
