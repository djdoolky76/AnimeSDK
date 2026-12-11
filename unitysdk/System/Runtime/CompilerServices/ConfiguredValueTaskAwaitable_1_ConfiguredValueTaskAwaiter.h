#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConfiguredValueTaskAwaitable_1_ConfiguredValueTaskAwaiter_TypeDefinitionIndex = 42834;

	template <typename T>
	struct alignas(8) ConfiguredValueTaskAwaitable_1_ConfiguredValueTaskAwaiter
	{
		::System::Threading::Tasks::ValueTask_1<T> _value; // 0x0
	};
}
