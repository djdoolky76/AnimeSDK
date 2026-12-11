#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ByReference_1.h"
#include "unitysdk/System/ValueType.h"

namespace System
{
	inline static constexpr unsigned int ReadOnlySpan_1_TypeDefinitionIndex = 43120;

	template <typename T>
	struct alignas(8) ReadOnlySpan_1
	{
		::System::ByReference_1<T> _pointer; // 0x0
		::System::Int32 _length; // 0x0
	};
}
