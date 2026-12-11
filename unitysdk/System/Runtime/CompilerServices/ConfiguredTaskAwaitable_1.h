#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConfiguredTaskAwaitable_1_TypeDefinitionIndex = 42451;

	template <typename T>
	struct alignas(8) ConfiguredTaskAwaitable_1
	{
		::System::Object* m_configuredTaskAwaiter; // 0x0
	};
}
