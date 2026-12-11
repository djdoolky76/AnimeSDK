#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ValueTaskAwaiter_1_TypeDefinitionIndex = 43459;

	template <typename T>
	struct alignas(8) ValueTaskAwaiter_1
	{
		::System::Threading::Tasks::ValueTask_1<T> _value; // 0x0
	};
}
