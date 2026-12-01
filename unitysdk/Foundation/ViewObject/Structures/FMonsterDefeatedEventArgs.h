#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace Foundation::ViewObject::Structures
{
	inline static constexpr unsigned int FMonsterDefeatedEventArgs_TypeDefinitionIndex = 50469;

	struct alignas(8) FMonsterDefeatedEventArgs
	{
		::System::String* Name; // 0x10
		::System::Boolean IsFinished; // 0x18
	};
}
