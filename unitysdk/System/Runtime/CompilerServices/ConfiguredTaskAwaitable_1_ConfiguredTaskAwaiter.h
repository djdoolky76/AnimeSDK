#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter_TypeDefinitionIndex = 42450;

	template <typename T>
	struct alignas(8) ConfiguredTaskAwaitable_1_ConfiguredTaskAwaiter
	{
		::System::Threading::Tasks::Task_1<T>* m_task; // 0x0
		::System::Boolean m_continueOnCapturedContext; // 0x0
	};
}
