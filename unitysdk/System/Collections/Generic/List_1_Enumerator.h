#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int List_1_Enumerator_TypeDefinitionIndex = 41963;

	template <typename T>
	struct alignas(8) List_1_Enumerator
	{
		::System::Collections::Generic::List_1<T>* _list; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _version; // 0x0
		T _current; // 0x0
	};
}
