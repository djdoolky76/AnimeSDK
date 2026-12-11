#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

inline static constexpr unsigned int SpeedSetting_TypeDefinitionIndex = 24100;

struct alignas(8) SpeedSetting
{
	::System::String* name; // 0x10
	::System::Single speed; // 0x18
};
