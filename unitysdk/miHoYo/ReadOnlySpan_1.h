#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

namespace miHoYo
{
	inline static constexpr unsigned int ReadOnlySpan_1_TypeDefinitionIndex = 24550;

	template <typename T>
	struct alignas(8) ReadOnlySpan_1
	{
		::System::Collections::Generic::IList_1<T>* _array; // 0x0
		::System::Int32 _start; // 0x0
		::System::Int32 _length; // 0x0
	};
}
