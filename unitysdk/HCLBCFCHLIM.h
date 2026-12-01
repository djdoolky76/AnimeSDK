#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HCLBCFCHLIM_TypeDefinitionIndex = 41379;

enum class HCLBCFCHLIM : ::System::Int32
{
	Succeeded = 2,
	InternalSuccess = 5,
	Canceled = 4,
	Wait = 0,
	Faulted = 3,
	Pending = 1,
};
