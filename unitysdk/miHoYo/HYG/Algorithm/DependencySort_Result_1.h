#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Algorithm
{
	inline static constexpr unsigned int DependencySort_Result_1_TypeDefinitionIndex = 987;

	template <typename T>
	struct alignas(8) DependencySort_Result_1
	{
		::System::Collections::Generic::List_1<T>* sorted; // 0x0
		::System::Boolean hasCycle; // 0x0
		::System::Collections::Generic::List_1<T>* unresolvedNodes; // 0x0
	};
}
