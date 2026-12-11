#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Tool { template <typename T> class SimpleRingList_1; }

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int SimpleRingList_1_Enumerator_TypeDefinitionIndex = 16952;

	template <typename T>
	struct alignas(8) SimpleRingList_1_Enumerator
	{
		::miHoYo::HYG::Tool::SimpleRingList_1<T>* _q; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _version; // 0x0
		T _currentElement; // 0x0
	};
}
