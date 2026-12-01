#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EventAndReceivers_EventType_TypeDefinitionIndex = 64012;

enum class EventAndReceivers_EventType : ::System::Int32
{
	Scroll = 8,
	Drag = 2,
	Drop = 16,
	Pointers = 4,
};
