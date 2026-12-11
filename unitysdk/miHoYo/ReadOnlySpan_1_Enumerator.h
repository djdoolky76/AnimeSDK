#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/ReadOnlySpan_1.h"

namespace miHoYo
{
	inline static constexpr unsigned int ReadOnlySpan_1_Enumerator_TypeDefinitionIndex = 24549;

	template <typename T>
	struct alignas(8) ReadOnlySpan_1_Enumerator
	{
		::miHoYo::ReadOnlySpan_1<T> _span; // 0x0
		::System::Int32 _index; // 0x0
	};
}
