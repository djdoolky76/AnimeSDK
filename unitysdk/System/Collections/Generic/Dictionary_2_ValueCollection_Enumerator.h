#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int Dictionary_2_ValueCollection_Enumerator_TypeDefinitionIndex = 41823;

	template <typename T1, typename T2>
	struct alignas(8) Dictionary_2_ValueCollection_Enumerator
	{
		::System::Collections::Generic::Dictionary_2<T1, T2>* _dictionary; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _version; // 0x0
		T2 _currentValue; // 0x0
	};
}
