#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AD8102FECF04E144_PhotoSessionState_TypeDefinitionIndex = 15136;

enum class AD8102FECF04E144_PhotoSessionState : ::System::Int32
{
	Closed = 0,
	Opening = 1,
	Active = 2,
	Switching = 3,
	Closing = 4,
	Terminated = 5,
};
