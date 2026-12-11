#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

inline static constexpr unsigned int CardDatabase_CardEntry_TypeDefinitionIndex = 6992;

struct alignas(8) CardDatabase_CardEntry
{
	::System::String* id; // 0x10
	::System::Int32 faceIndex; // 0x18
	::System::Int32 patternIndex; // 0x1C
};
