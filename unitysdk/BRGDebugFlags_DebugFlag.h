#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

inline static constexpr unsigned int BRGDebugFlags_DebugFlag_TypeDefinitionIndex = 21239;

struct alignas(8) BRGDebugFlags_DebugFlag
{
	::System::String* name; // 0x10
	::System::Int32 flagId; // 0x18
	::System::Int32 value; // 0x1C
};
