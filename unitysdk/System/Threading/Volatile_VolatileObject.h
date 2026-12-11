#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System::Threading
{
	inline static constexpr unsigned int Volatile_VolatileObject_TypeDefinitionIndex = 43483;

	struct alignas(8) Volatile_VolatileObject
	{
		::System::Object* Value; // 0x10
	};
}
