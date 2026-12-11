#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

namespace Animancer
{
	inline static constexpr unsigned int FastEnumerator_1_TypeDefinitionIndex = 58048;

	template <typename T>
	struct alignas(8) FastEnumerator_1
	{
		::System::Collections::Generic::IList_1<T>* List; // 0x0
		::System::Int32 _Count; // 0x0
		::System::Int32 _Index; // 0x0
	};
}
